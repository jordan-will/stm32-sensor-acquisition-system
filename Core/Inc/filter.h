/*
 * filter.h
 *
 *  Created on: 16 de mar. de 2026
 *      Author: Jordan Willian Marques Pereira
 */

#ifndef INC_FILTER_H_
#define INC_FILTER_H_

#include <stdint.h>

#define FILTER_SIZE 8

void filter_init(void);
uint16_t filter_update(uint16_t sample);

#endif /* INC_FILTER_H_ */
