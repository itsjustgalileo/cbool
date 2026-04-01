#ifndef CBOOL_H_
#define CBOOL_H_

#ifndef __cplusplus
#if (defined(__STDC_VERSION__) && (__STDC_VERSION__ >= 202311L))               \
    && !defined(INCLUDE_STDBOOL_H)
#define INCLUDE_STDBOOL_H 1
#endif /*  (defined(__STDC_VERSION__) && (__STDC_VERSION__ >= 202311L)) &&     \
          !defined(INCLUDE_STDBOOL_H) */
#if (defined(__STDC_VERSION__) && (__STDC_VERSION__ >= 199901L))               \
    || (defined(_MSC_VER) && (_MSC_VER >= 1800)) || defined(INCLUDE_STDBOOL_H)
#include <stdbool.h>
#elif defined(__GNUC__) || defined(__clang__) || defined(_MSC_VER)
typedef __extension__ _Bool bool;
#define true 1
#define false 0
#elif !defined(__bool_true_and_false_are_defined)
typedef unsigned char bool;
#define true 1
#define false 0
#define __bool_true_false_are_defined 1
#endif
#endif /* !__cplusplus */

#endif /* CBOOL_H_ */
