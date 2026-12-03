
#ifndef MGCW_SMPFMT_H_INCLUDED
#define MGCW_SMPFMT_H_INCLUDED

#include <stdint.h>
#include <mego/predef/symbol/inline.h>

typedef int32_t mgcw_smpfmt_e;
enum {
#define MGCW_SMPFMT_ENUM(CLASS, NAME, NUMBER) CLASS##_##NAME = NUMBER,
#include "smpfmt.inl"
#undef MGCW_SMPFMT_ENUM
    MGCW_SMPFMT_LAST
};

MG_CAPI_INLINE const char* mgcw_smpfmt_name(mgcw_smpfmt_e smpfmt) 
{
    switch (smpfmt) {
#define MGCW_SMPFMT_ENUM(CLASS, NAME, NUMBER) \
        case CLASS##_##NAME: return "SMPFMT_" #NAME;
#include "smpfmt.inl"
#undef MGCW_SMPFMT_ENUM
        default: return "UNKNOWN";
    }
}  

#endif // !MGCW_SMPFMT_H_INCLUDED