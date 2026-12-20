// Choix de la variante compilée (définie par CMake) : 1176-A, 1176-B (mono) ou 1176LN double (stéréo).
#pragma once

#if defined (VARIANTE_1176A)
 #include "Config1176A.h"
#else
 #include "ConfigDouble.h"
#endif
