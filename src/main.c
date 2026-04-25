
#include <stdio.h>
#include <stdlib.h>
#include "signal_proc.h"

#define MAX_SAMPLES 10000

int main(void) {
    Sample *data = malloc(MAX_SAMPLES * sizeof(Sample));
    if (!data) { fprintf(stderr,"malloc failed\n"); return 1; }

    FILE *f = fopen("data/sample.csv", "r");
    if (!f) { fprintf(stderr,"no CSV\n"); free(data); return 1; }

    char line[128];
    fgets(line, sizeof(line), f);  // skip header

    int count = 0;
    while (count < MAX_SAMPLES && fgets(line, sizeof(line), f))
        if (sscanf(line,"%lf,%lf",&data[count].time_ms,&data[count].voltage)==2)
            count++;
    fclose(f);

    printf("Loaded %d samples\n", count);
    // TODO: signal_proc functions go here
    // e.g. find_peak(data, count);
    //      compute_rms(data, count);

    free(data);
    data = NULL;
    return 0;
}