/*
 * VoltageDivider.h
 */
#ifndef VOLTAGEDIVIDER_H
#define VOLTAGEDIVIDER_H

#include "DCVoltageSource.h"
#include "Network.h"
#include "Resistor.h"

using std::ofstream;

// Class specification for a voltage divider
// This is a derived class, with the Network class
// as the base class
class VoltageDivider : public Network {};

#endif
