#include <string.h>
#include "wifi_manager.c"

#define ID "KEKITO2"
#define PASS "11AA22BB"



/* ================= WIFI EVENT HANDLER ================= */


void app_main(void)
{
    esp_event_loop_create_default();

    config_wifi(ID, PASS);
    connect_wifi();
    while (1)
    {
        vTaskDelay(pdMS_TO_TICKS(1000));
    }
    
}
