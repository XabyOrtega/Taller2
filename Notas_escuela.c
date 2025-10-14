#include <stdio.h>

#define ESTUDIANTES 5
#define ASIGNATURAS 3

int main() {
    float notas[ESTUDIANTES][ASIGNATURAS];
    float promEst[ESTUDIANTES], promAsig[ASIGNATURAS];
    int aprobados[ASIGNATURAS] = {0};

    for (int i = 0; i < ESTUDIANTES; i++) {
        printf("\nEstudiante %d:\n", i + 1);
        for (int j = 0; j < ASIGNATURAS; j++) {
            do {
                printf("  Nota en Asignatura %d (0-10): ", j + 1);
                scanf("%f", &notas[i][j]);
                if (notas[i][j] < 0 || notas[i][j] > 10)
                    printf("⚠️  Error: la nota debe estar entre 0 y 10.\n");
            } while (notas[i][j] < 0 || notas[i][j] > 10);
        }
    }

    for (int i = 0; i < ESTUDIANTES; i++) {
        float suma = 0;
        for (int j = 0; j < ASIGNATURAS; j++) {
            suma += notas[i][j];
        }
        promEst[i] = suma / ASIGNATURAS;
    }

    for (int j = 0; j < ASIGNATURAS; j++) {
        float suma = 0, max = notas[0][j], min = notas[0][j];
        for (int i = 0; i < ESTUDIANTES; i++) {
            float nota = notas[i][j];
            suma += nota;
            if (nota > max) max = nota;
            if (nota < min) min = nota;
            if (nota >= 6) aprobados[j]++;
        }
        promAsig[j] = suma / ESTUDIANTES;
        printf("\nAsignatura %d -> Promedio: %.2f | Máx: %.2f | Mín: %.2f | Aprobados: %d | Reprobados: %d",
               j + 1, promAsig[j], max, min, aprobados[j], ESTUDIANTES - aprobados[j]);
    }

    printf("\n\nPromedio de cada estudiante:\n");
    for (int i = 0; i < ESTUDIANTES; i++) {
        printf("Estudiante %d -> Promedio: %.2f\n", i + 1, promEst[i]);
    }

    return 0;
}
