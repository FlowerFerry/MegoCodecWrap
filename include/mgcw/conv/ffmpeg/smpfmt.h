
#ifndef MGCW_CONV_FFMPEG_SMPFMT_H_INCLUDED
#define MGCW_CONV_FFMPEG_SMPFMT_H_INCLUDED

#include <mgcw/smpfmt.h>
#include <libavutil/samplefmt.h>

MG_CAPI_INLINE AVSampleFormat mgcw_smpfmt_into_avsmpfmt(mgcw_smpfmt_e smpfmt) 
{
    switch (smpfmt) {
#define MGCW_SMPFMT_ENUM(CLASS, NAME, NUMBER) \
        case CLASS##_##NAME: return AV_SAMPLE_FMT_##NAME;
#include "smpfmt.inl"
#undef MGCW_SMPFMT_ENUM
        default: return AV_SAMPLE_FMT_NONE;
    }
}

MG_CAPI_INLINE mgcw_smpfmt_e mgcw_smpfmt_from_avsmpfmt(AVSampleFormat smpfmt) 
{
    switch (smpfmt) {
#define MGCW_SMPFMT_ENUM(CLASS, NAME, NUMBER) \
        case AV_SAMPLE_FMT_##NAME: return CLASS##_##NAME;
#include "smpfmt.inl"
#undef MGCW_SMPFMT_ENUM
        default: return MGCW_SMPFMT_NONE;
    }
}

#endif // !MGCW_CONV_FFMPEG_SMPFMT_H_INCLUDED