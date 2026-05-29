#include "acquisition/acquisition.h"
#include "diagnose/diagnose.h"
#include "eventhandler/eventhandler.h"

int main(void)
{
    acq_init();
    diag_init();
    eh_init();

    for (;;) {
        acq_update();
        uint16_t voltage = acq_get_voltage();

        diag_process_voltage(voltage);
        EventType_t event = eh_evaluate();
        eh_react(event);
    }
}
