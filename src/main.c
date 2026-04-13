#include <stdio.h>
#include "alumno.h"

int main(void) {
    struct alumno_s mis_datos = {
        .apellido = "Alarcon",
        .nombre   = "Rocio",
        .documento = "43939417"
    };
    char texto_json[256];
    int resultado;

    resultado = Serializar(&mis_datos, texto_json, sizeof(texto_json));

    if(resultado == -1) {
        printf("Error: no alcanzo el espacio para armar el JSON.\n");
    } else{
        printf("El resultado de la serializacion es:\n");
        printf("%s\n", texto_json);
    }

    return 0;
    
}