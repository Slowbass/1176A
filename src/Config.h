// Choix de la variante compilée (définie par CMake) : 1176-A, 1176-B (mono) ou 1176LN double (stéréo).
#pragma once

#if defined (VARIANTE_1176A)
 #include "Config1176A.h"
#elif defined (VARIANTE_1176B)
 #include "Config1176B.h"
#else
 #include "ConfigDouble.h"
#endif
