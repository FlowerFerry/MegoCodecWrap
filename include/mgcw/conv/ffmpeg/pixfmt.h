
#ifndef MGCW_CONV_FFMPEG_PIXFMT_H_INCLUDED
#define MGCW_CONV_FFMPEG_PIXFMT_H_INCLUDED

#include <mgcw/pixfmt.h>
#include <libavutil/pixfmt.h>

MG_CAPI_INLINE AVPixFormat mgcw_pixfmt_into_avpixfmt(mgcw_pixfmt_e pixfmt) 
{
    switch (pixfmt) {
#define MGCW_PIXFMT_ENUM(CLASS, NAME, NUMBER) \
        case CLASS##_##NAME: return AV_PIX_FMT_##NAME;
#include "pixfmt.inl"
#undef MGCW_PIXFMT_ENUM
        default: return AV_PIX_FMT_NONE;
    }
}

MG_CAPI_INLINE mgcw_pixfmt_e mgcw_pixfmt_from_avpixfmt(AVPixFormat pixfmt) 
{
    switch (pixfmt) {
#define MGCW_PIXFMT_ENUM(CLASS, NAME, NUMBER) \
        case AV_PIX_FMT_##NAME: return CLASS##_##NAME;
#include "pixfmt.inl"
#undef MGCW_PIXFMT_ENUM
        default: return MGCW_PIXFMT_NONE;
    }
}

MG_CAPI_INLINE AVColorRange mgcw_colrange_into_avcolrange(mgcw_colrange_e colrange) 
{
    switch (colrange) {
#define MGCW_COLRANGE_ENUM(CLASS, NAME, NUMBER) \
        case CLASS##_##NAME: return AVCOL_RANGE_##NAME;
#include "color_range.inl"
#undef MGCW_COLRANGE_ENUM
        default: return AVCOL_RANGE_UNSPECIFIED;
    }
}

MG_CAPI_INLINE mgcw_colrange_e mgcw_colrange_from_avcolrange(AVColorRange colrange) 
{
    switch (colrange) {
#define MGCW_COLRANGE_ENUM(CLASS, NAME, NUMBER) \
        case AVCOL_RANGE_##NAME: return CLASS##_##NAME;
#include "color_range.inl"
#undef MGCW_COLRANGE_ENUM
        default: return MGCW_COLRANGE_UNSPECIFIED;
    }
}

MG_CAPI_INLINE AVColorPrimaries mgcw_colpri_into_avcolpri(mgcw_colpri_e colpri) 
{
    switch (colpri) {
#define MGCW_COLPRI_ENUM(CLASS, NAME, NUMBER) \
        case CLASS##_##NAME: return AVCOL_PRI_##NAME;
#include "color_primaries.inl"
#undef MGCW_COLPRI_ENUM
        default: return AVCOL_PRI_UNSPECIFIED;
    }
}

MG_CAPI_INLINE mgcw_colpri_e mgcw_colpri_from_avcolpri(AVColorPrimaries colpri) 
{
    switch (colpri) {
#define MGCW_COLPRI_ENUM(CLASS, NAME, NUMBER) \
        case AVCOL_PRI_##NAME: return CLASS##_##NAME;
#include "color_primaries.inl"
#undef MGCW_COLPRI_ENUM
        default: return MGCW_COLPRI_UNSPECIFIED;
    }
}

MG_CAPI_INLINE AVColorTransferCharacteristic mgcw_coltrc_into_avcoltrc(mgcw_coltrc_e coltrc) 
{
    switch (coltrc) {
#define MGCW_COLTRC_ENUM(CLASS, NAME, NUMBER) \
        case CLASS##_##NAME: return AVCOL_TRC_##NAME;
#include "color_transfer_characteristic.inl"
#undef MGCW_COLTRC_ENUM
        default: return AVCOL_TRC_UNSPECIFIED;
    }
}

MG_CAPI_INLINE mgcw_coltrc_e mgcw_coltrc_from_avcoltrc(AVColorTransferCharacteristic coltrc) 
{
    switch (coltrc) {
#define MGCW_COLTRC_ENUM(CLASS, NAME, NUMBER) \
        case AVCOL_TRC_##NAME: return CLASS##_##NAME;
#include "color_transfer_characteristic.inl"
#undef MGCW_COLTRC_ENUM
        default: return MGCW_COLTRC_UNSPECIFIED;
    }
}

MG_CAPI_INLINE AVColorSpace mgcw_colspc_into_avcolspc(mgcw_colspc_e colspc) 
{
    switch (colspc) {
#define MGCW_COLSPC_ENUM(CLASS, NAME, NUMBER) \
        case CLASS##_##NAME: return AVCOL_SPC_##NAME;
#include "color_space.inl"
#undef MGCW_COLSPC_ENUM
        default: return AVCOL_SPC_UNSPECIFIED;
    }
}

MG_CAPI_INLINE mgcw_colspc_e mgcw_colspc_from_avcolspc(AVColorSpace colspc) 
{
    switch (colspc) {
#define MGCW_COLSPC_ENUM(CLASS, NAME, NUMBER) \
        case AVCOL_SPC_##NAME: return CLASS##_##NAME;
#include "color_space.inl"
#undef MGCW_COLSPC_ENUM
        default: return MGCW_COLSPC_UNSPECIFIED;
    }
}

MG_CAPI_INLINE AVChromaLocation mgcw_chromaloc_into_avchromaloc(mgcw_chromaloc_e chromaloc) 
{
    switch (chromaloc) {
#define MGCW_CHROMALOC_ENUM(CLASS, NAME, NUMBER) \
        case CLASS##_##NAME: return AVCHROMA_LOC_##NAME;
#include "chroma_location.inl"
#undef MGCW_CHROMALOC_ENUM
        default: return AVCHROMA_LOC_UNSPECIFIED;
    }
}

MG_CAPI_INLINE mgcw_chromaloc_e mgcw_chromaloc_from_avchromaloc(AVChromaLocation chromaloc) 
{
    switch (chromaloc) {
#define MGCW_CHROMALOC_ENUM(CLASS, NAME, NUMBER) \
        case AVCHROMA_LOC_##NAME: return CLASS##_##NAME;
#include "chroma_location.inl"
#undef MGCW_CHROMALOC_ENUM
        default: return MGCW_CHROMALOC_UNSPECIFIED;
    }
}

#endif // !MGCW_CONV_FFMPEG_PIXFMT_H_INCLUDED
