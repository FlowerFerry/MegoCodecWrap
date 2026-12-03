
#ifndef MGCW_PIXFMT_H_INCLUDED
#define MGCW_PIXFMT_H_INCLUDED

#include <stdint.h>
#include <mego/predef/symbol/inline.h>

typedef int32_t mgcw_pixfmt_e;
enum {
#define MGCW_PIXFMT_ENUM(CLASS, NAME, NUMBER) CLASS##_##NAME = NUMBER,
#include "pixfmt.inl"
#undef MGCW_PIXFMT_ENUM
    MGCW_PIXFMT_LAST
};

MG_CAPI_INLINE const char* mgcw_pixfmt_name(mgcw_pixfmt_e pixfmt) 
{
    switch (pixfmt) {
#define MGCW_PIXFMT_ENUM(CLASS, NAME, NUMBER) \
        case CLASS##_##NAME: return "PIXFMT_" #NAME;
#include "pixfmt.inl"
#undef MGCW_PIXFMT_ENUM
        default: return "UNKNOWN";
    }
}

typedef int32_t mgcw_colrange_e;
enum {
#define MGCW_COLRANGE_ENUM(CLASS, NAME, NUMBER) CLASS##_##NAME = NUMBER,
#include "color_range.inl"
#undef MGCW_COLRANGE_ENUM
    MGCW_COLRANGE_LAST
};

MG_CAPI_INLINE const char* mgcw_colrange_name(mgcw_colrange_e colrange) 
{
    switch (colrange) {
#define MGCW_COLRANGE_ENUM(CLASS, NAME, NUMBER) \
        case CLASS##_##NAME: return "COLORRANGE_" #NAME;
#include "color_range.inl"
#undef MGCW_COLRANGE_ENUM
        default: return "UNKNOWN";
    }
}

typedef int32_t mgcw_colpri_e;
enum {
#define MGCW_COLPRI_ENUM(CLASS, NAME, NUMBER) CLASS##_##NAME = NUMBER,
#include "color_primaries.inl"
#undef MGCW_COLPRI_ENUM
    MGCW_COLPRI_LAST
};
#define MGCW_COLPRI_JEDEC_P22    MGCW_COLPRI_EBU3213
#define MGCW_COLPRI_SMPTEST428_1 MGCW_COLPRI_SMPTE428

MG_CAPI_INLINE const char* mgcw_colpri_name(mgcw_colpri_e colpri) 
{
    switch (colpri) {
#define MGCW_COLPRI_ENUM(CLASS, NAME, NUMBER) \
        case CLASS##_##NAME: return "COLORPRIMARIES_" #NAME;
#include "color_primaries.inl"
#undef MGCW_COLPRI_ENUM
        default: return "UNKNOWN";
    }
}

typedef int32_t mgcw_coltrc_e;
enum {
#define MGCW_COLTRC_ENUM(CLASS, NAME, NUMBER) CLASS##_##NAME = NUMBER,
#include "color_transfer_characteristic.inl"
#undef MGCW_COLTRC_ENUM
    MGCW_COLTRC_LAST
};
#define MGCW_COLTRC_SMPTEST2084   MGCW_COLTRC_SMPTE2084
#define MGCW_COLTRC_SMPTEST428_1  MGCW_COLTRC_SMPTE428

MG_CAPI_INLINE const char* mgcw_coltrc_name(mgcw_coltrc_e coltrc) 
{
    switch (coltrc) {
#define MGCW_COLTRC_ENUM(CLASS, NAME, NUMBER) \
        case CLASS##_##NAME: return "COLORTRANSFERCHARACTERISTIC_" #NAME;
#include "color_transfer_characteristic.inl"
#undef MGCW_COLTRC_ENUM
        default: return "UNKNOWN";
    }
}

typedef int32_t mgcw_colspc_e;
enum {
#define MGCW_COLSPC_ENUM(CLASS, NAME, NUMBER) CLASS##_##NAME = NUMBER,
#include "color_space.inl"
#undef MGCW_COLSPC_ENUM
    MGCW_COLSPC_LAST
};
#define MGCW_COLSPC_YCOCG MGCW_COLSPC_YCGCO

MG_CAPI_INLINE const char* mgcw_colspc_name(mgcw_colspc_e colspc) 
{
    switch (colspc) {
#define MGCW_COLSPC_ENUM(CLASS, NAME, NUMBER) \
        case CLASS##_##NAME: return "COLORSPACE_" #NAME;
#include "color_space.inl"
#undef MGCW_COLSPC_ENUM
        default: return "UNKNOWN";
    }
}

typedef int32_t mgcw_chromaloc_e;
enum {
#define MGCW_CHROMALOC_ENUM(CLASS, NAME, NUMBER) CLASS##_##NAME = NUMBER,
#include "chroma_location.inl"
#undef MGCW_CHROMALOC_ENUM
    MGCW_CHROMALOC_LAST
};

MG_CAPI_INLINE const char* mgcw_chromaloc_name(mgcw_chromaloc_e chromaloc) 
{
    switch (chromaloc) {
#define MGCW_CHROMALOC_ENUM(CLASS, NAME, NUMBER) \
        case CLASS##_##NAME: return "CHROMALOC_" #NAME;
#include "chroma_location.inl"
#undef MGCW_CHROMALOC_ENUM
        default: return "UNKNOWN";
    }
}

#endif // !MGCW_PIXFMT_H_INCLUDED
