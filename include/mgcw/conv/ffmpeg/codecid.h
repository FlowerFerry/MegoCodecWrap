
#ifndef MGCW_CONV_FFMPEG_CODECID_H_INCLUDED
#define MGCW_CONV_FFMPEG_CODECID_H_INCLUDED

#include <mgcw/codecid.h>
#include <libavcodec/avcodec.h>

MG_CAPI_INLINE AVCodecID mgcw_codecid_into_avcodecid(mgcw_codecid_e codecid) 
{
    switch (codecid) {
#define MGCW_CODECID_ENUM(CLASS, NAME, NUMBER) \
        case CLASS##_##NAME: return AV_CODEC_ID_##NAME;
#include "codecid.inl"
#undef MGCW_CODECID_ENUM
        default: return AV_CODEC_ID_NONE;
    }
}

MG_CAPI_INLINE mgcw_codecid_e mgcw_codecid_from_avcodecid(AVCodecID codecid) 
{
    switch (codecid) {
#define MGCW_CODECID_ENUM(CLASS, NAME, NUMBER) \
        case AV_CODEC_ID_##NAME: return CLASS##_##NAME;
#include "codecid.inl"
#undef MGCW_CODECID_ENUM
        default: return MGCW_CODECID_NONE;
    }
}

#endif // !MGCW_CONV_FFMPEG_CODECID_H_INCLUDED