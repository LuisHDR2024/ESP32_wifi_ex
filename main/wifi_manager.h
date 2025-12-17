#ifndef WIFI_MANAGER_H
#define WIFI_MANAGER_H



void config_wifi(const char *ssid, const char *password);

#endif

// Documentation for wifi_manager.h
/*
    Se requiere esta funcion para inicializar el loop de eventos por defecto, previo a la configuracion del wifi.
    esp_event_loop_create_default();




*/