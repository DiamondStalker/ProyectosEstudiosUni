# Estructura del proyecto y cómo se crean los módulos

## Datos del entorno

- Ruta del proyecto (Windows): `C:\Users\Usuario\Documents\ProyectosEstudiosUni`
- Herramienta de archivos de Claude: solo ve `C:\Users\Usuario\Documents` y sus subcarpetas.
- IDE: **IntelliJ IDEA** (proyecto en la raíz del repositorio). También hay carpeta `.vscode`
  pero solo con configuración de C/C++ (`cl.exe`), nada de Java.
- JDK del proyecto: **17** (`languageLevel="JDK_17"`, SDK llamado `17`).
- Claude NO puede ejecutar comandos en el PC del usuario; solo leer/escribir archivos ahí.

## Qué hay en la raíz

```
ProyectosEstudiosUni/
├── .contex/          contexto para Claude (esta carpeta)
├── .git/  .github/   control de versiones
├── .idea/            configuración de IntelliJ (modules.xml, misc.xml, ...)
├── .vscode/          solo C/C++
├── C++/              proyectos de C++
├── JavaUni/
│   └── TercerSemestre/
│       ├── practicar/      (módulo)
│       ├── Retos/          (módulo)
│       ├── PruebaModulo/   (módulo de prueba)
│       └── bases/          (módulo de estudio: vectores, matrices, árboles)
├── out/              salida de compilación de IntelliJ (ignorada por git)
├── .gitignore        ignora *.exe *.obj *.ilk *.pdb *.idb .vscode /out
├── LICENSE
└── README.md
```

## Qué significa "módulo" aquí

**Módulo de IntelliJ**, NO módulo de Java 9+ (JPMS). Ningún proyecto usa `module-info.java`.
Cada ejercicio o grupo de ejercicios es una carpeta con:

- un archivo `<Nombre>.iml` (descriptor del módulo),
- una subcarpeta `src/` (raíz de fuentes),
- y está registrado en `.idea/modules.xml`.

Configuración global relevante (`.idea/misc.xml`):

```xml
<component name="ProjectRootManager" version="2" languageLevel="JDK_17" default="true" project-jdk-name="17" project-jdk-type="JavaSDK">
  <output url="file://$PROJECT_DIR$/out" />
</component>
```

La salida compilada va a `out/production/<NombreModulo>/` (el `.iml` hereda esa salida con
`inherit-compiler-output="true"`).

## Cómo crear un módulo nuevo (receta que funciona)

Reemplazar `NOMBRE` por el nombre del módulo. Ruta base: `JavaUni/TercerSemestre/`.

1. **Carpetas**: crear `JavaUni/TercerSemestre/NOMBRE/` y dentro `src/`
   (y subcarpetas de paquetes si se usan). La herramienta `create_directory` NO crea
   carpetas padre que no existan: crear nivel por nivel.
2. **Descriptor** `JavaUni/TercerSemestre/NOMBRE/NOMBRE.iml` con exactamente este contenido
   (es el mismo de todos los módulos existentes):

   ```xml
   <?xml version="1.0" encoding="UTF-8"?>
   <module type="JAVA_MODULE" version="4">
     <component name="NewModuleRootManager" inherit-compiler-output="true">
       <exclude-output />
       <content url="file://$MODULE_DIR$">
         <sourceFolder url="file://$MODULE_DIR$/src" isTestSource="false" />
       </content>
       <orderEntry type="inheritedJdk" />
       <orderEntry type="sourceFolder" forTests="false" />
     </component>
   </module>
   ```

3. **Registro** en `.idea/modules.xml`: añadir una línea dentro de `<modules>`:

   ```xml
   <module fileurl="file://$PROJECT_DIR$/JavaUni/TercerSemestre/NOMBRE/NOMBRE.iml" filepath="$PROJECT_DIR$/JavaUni/TercerSemestre/NOMBRE/NOMBRE.iml" />
   ```

   Sin este paso IntelliJ no detecta el módulo. Se edita con `edit_file` buscando la línea
   del último módulo y añadiendo la nueva debajo (el archivo no termina con salto de línea).
4. **Código** en `src/`. Los módulos anteriores usan el paquete por defecto; `bases` usa
   paquetes por tema (ver `convenciones-de-codigo.md`).
5. **En IntelliJ**: si el proyecto estaba abierto, usar *File > Reload All from Disk* para que
   aparezca el módulo. Ejecutar con la flecha verde junto a un `main`.
6. Si IntelliJ marca que no hay JDK: *File > Project Structure > Project* y verificar que
   existe un SDK llamado `17`.

Para agregar librerías externas (por ejemplo el driver de MySQL para JDBC): *File > Project
Structure > Modules > (módulo) > Dependencies*. Eso añade entradas `orderEntry` al `.iml`.

## Módulos existentes

| Módulo | Contenido |
|---|---|
| `practicar` | `src/tutorial.java` (clase vacía). Hay un `Main.class` viejo en `out/production/practicar` sin fuente. |
| `Retos` | `src/Reto1.java` (`main` vacío). |
| `PruebaModulo` | `src/Main.java`: imprime versión de Java y ubicación de la clase. Sirve solo para probar que la detección y ejecución funcionan. Se puede borrar. |
| `bases` | Estudio de estructuras de datos del curso JavaYa. Detalle abajo. |

### Módulo `bases`

```
bases/
├── bases.iml
└── src/
    ├── Main.java                         (paquete por defecto) ejecuta todas las demos
    ├── vectores/
    │   ├── VectorBasico.java             crear, recorrer, promedio, mayores/menores al promedio
    │   ├── VectorMayorMenor.java         mayor, menor y sus posiciones
    │   ├── VectorOrdenamiento.java       burbuja con int y String (compareTo), verificar orden
    │   └── VectoresParalelos.java        nombres + sueldos, ordenar moviendo ambos
    ├── matrices/
    │   ├── MatrizBasica.java             filas/columnas, diagonales, carga por filas y por columnas
    │   ├── MatrizIrregular.java          filas de distinto largo, triangular, error de índice
    │   └── InasistenciasEmpleados.java   matriz irregular + vector paralelo
    └── arboles/
        └── ArbolBinarioOrdenado.java     insertar (sin duplicados), existe, pre/entre/postorden,
                                          entreorden con nivel, cantidad, hojas, altura,
                                          mayor, menor, borrarMenor
```

Cada clase tiene su propio `main` con datos fijos, y `Main.java` los llama todos con títulos.
Para añadir un tema nuevo: crear un paquete nuevo en `bases/src/`, escribir las clases y
agregarlas a `Main.java` (import + llamada a su `main` bajo un `titulo(...)`).

Resultados de referencia (verificados): árbol con 400,100,200,700,50,75 da
preorden `400 100 50 75 200 700`, entreorden `50 75 100 200 400 700`,
postorden `75 50 200 100 700 400`; 6 nodos, 3 hojas, altura 4.

## Cómo verificar el código (en el entorno de Claude)

El entorno de Claude no trae JDK. Procedimiento usado:

1. Instalar: `apt-get install -y openjdk-17-jdk-headless` (si falla, `apt-get update` antes).
2. Copiar los archivos desde el disco del usuario al entorno de Claude con
   `copy_file_user_to_claude` (un archivo por llamada; quedan en `/mnt/user-data/uploads/`).
   Así se compila exactamente lo que quedó guardado en el PC del usuario.
3. Reconstruir la estructura de carpetas de paquetes en `/tmp/<modulo>/src/...` y compilar:

   ```bash
   cd /tmp/<modulo>
   javac --release 17 -Xlint:all -encoding UTF-8 -d out/production/<modulo> $(find src -name '*.java')
   java -cp out/production/<modulo> Main
   ```

4. Revisar a mano que la salida sea la esperada. Informar al usuario que esto confirma que el
   código es válido, pero NO que su instalación de IntelliJ/JDK funciona: eso lo prueba él
   ejecutando el `main`.

## Notas de herramientas (Filesystem)

- `write_file` sobrescribe sin avisar; `edit_file` hace reemplazos exactos de texto.
- `create_directory` falla si el padre no existe.
- Escribir siempre en UTF-8. Evitar tildes en los textos que imprime el programa (consola de
  Windows); en comentarios sí se pueden usar.
