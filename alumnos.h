#ifndef ALUMNO_H
#define ALUMNO_H

typedef struct Direccion
{
    char callePrincipal[50];
    int numeroCasa;
    char calleSecundaria[50];
} Direccion;

typedef struct
{
    char nombre[50];
    Direccion direccion;
    int edad;
} Alumno;



void mostrarAlumno(Alumno *a, int tam);
void guardarArchivo(Alumno *a, int tam);
void leerArchivo(void);
void buscarAlumno(char *nombreBuscado);


#endif


 