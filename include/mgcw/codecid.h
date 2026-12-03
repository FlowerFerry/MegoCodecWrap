
#ifndef MGCW_CODECID_H_INCLUDED
#define MGCW_CODECID_H_INCLUDED

#include <stdint.h>
#include <mego/predef/symbol/inline.h>

typedef int32_t mgcw_codecid_e;
enum {
#define MGCW_CODECID_ENUM(CLASS, NAME, NUMBER) CLASS##_##NAME = NUMBER,
#include "codecid.inl"
#undef MGCW_CODECID_ENUM
    MGCW_CODECID_LAST
};
#define MGCW_CODECID_BYTERUN1       MGCW_CODECID_IFF_ILBM
#define MGCW_CODECID_H265           MGCW_CODECID_HEVC
#define MGCW_CODECID_H266           MGCW_CODECID_VVC
#define MGCW_CODECID_FIRST_AUDIO    MGCW_CODECID_PCM_S16LE
#define MGCW_CODECID_FIRST_SUBTITLE MGCW_CODECID_DVD_SUBTITLE
#define MGCW_CODECID_FIRST_UNKNOWN  MGCW_CODECID_TTF

MG_CAPI_INLINE const char* mgcw_codecid_name(mgcw_codecid_e codecid) 
{
    switch (codecid) {
#define MGCW_CODECID_ENUM(CLASS, NAME, NUMBER) \
        case CLASS##_##NAME: return "CODECID_" #NAME;
#include "codecid.inl"
#undef MGCW_CODECID_ENUM
        default: return "UNKNOWN";
    }
}

#endif // !MGCW_CODECID_H_INCLUDED