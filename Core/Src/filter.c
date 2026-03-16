/*
 * filter.c
 *
 *  Created on: 16 Mar 2026
 *  Author: Jordan Willian Marques Pereira
 *
 *  Description:
 *  Implementation of a simple Moving Average digital filter used to smooth
 *  analog sensor readings acquired through the ADC.
 *
 *  The filter uses a fixed-size circular buffer to store the most recent
 *  samples and maintains a running sum to compute the average efficiently.
 *  This approach allows updating the filtered value in constant time O(1),
 *  which is suitable for real-time embedded systems.
 *
 *  Algorithm:
 *      1. Remove the oldest sample from the accumulated sum
 *      2. Insert the new sample into the buffer
 *      3. Add the new sample to the sum
 *      4. Compute the average by dividing the sum by FILTER_SIZE
 *
 *  Features:
 *      - Low computational cost
 *      - Deterministic execution time
 *      - Suitable for MCU-based sensor acquisition systems
 *
 *  Typical use case:
 *      Timer → ADC sampling → filter_update() → filtered sensor value
 *
 *  This module is part of the Sensor Acquisition System project and is used
 *  to reduce noise in ADC measurements before further processing or
 *  transmission (e.g., via UART).
 */

#include "filter.h"


static uint16_t buffer[FILTER_SIZE];
static uint32_t sum = 0;
static uint8_t index = 0;

void filter_init(void){
	for(int i = 0; i < FILTER_SIZE; i++){
		buffer[i] = 0;
	}
	sum = 0;
	index = 0;
}

uint16_t filter_update(uint16_t sample){

	sum -= buffer[index];

	buffer[index] = sample;

	sum += sample;

	index++;

	if(index >= FILTER_SIZE) index = 0;

	return sum >> 3;
}
