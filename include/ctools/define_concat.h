#ifndef CTOOLS_CONCAT
#define CTOOLS_CONCAT(a, b) a##b
#endif

#ifndef CTOOLS_EXPAND_CONCAT
#define CTOOLS_EXPAND_CONCAT(a, b) CTOOLS_CONCAT(a, b)
#endif
