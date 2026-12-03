
#ifndef MGCW_PICTYPE_H_INCLUDED
#define MGCW_PICTYPE_H_INCLUDED

#include <stdint.h>
#include <mego/predef/symbol/inline.h>

typedef int32_t mgcw_pictype_e;
enum {
#define MGCW_PICTYPE_ENUM(CLASS, NAME, NUMBER) CLASS##_##NAME = NUMBER,
#include "pictype.inl"
#undef MGCW_PICTYPE_ENUM
    MGCW_PICTYPE_LAST
};

MG_CAPI_INLINE const char* mgcw_pictype_name(mgcw_pictype_e pictype) 
{
    switch (pictype) {
#define MGCW_PICTYPE_ENUM(CLASS, NAME, NUMBER) \
        case CLASS##_##NAME: return "PICTYPE_" #NAME;
#include "pictype.inl"
#undef MGCW_PICTYPE_ENUM
        default: return "UNKNOWN";
    }
}

#endif // !MGCW_PICTYPE_H_INCLUDED