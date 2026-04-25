// signal_proc.h  — put this in your header

#ifndef SIGNAL_PROC_H
#define SIGNAL_PROC_H

typedef struct {
    double time_ms;   // matches "time(ms)"  column
    double voltage;   // matches "voltage(v)" column
} Sample;

#endif