
#ifndef MGCW_CONV_FFMPEG_PICTYPE_H_INCLUDED
#define MGCW_CONV_FFMPEG_PICTYPE_H_INCLUDED

#include <mgcw/pictype.h>
#include <libavutil/avutil.h>

MG_CAPI_INLINE AVPictureType mgcw_pictype_into_avpictype(mgcw_pictype_e pictype) 
{
    switch (pictype) {
#define MGCW_PICTYPE_ENUM(CLASS, NAME, NUMBER) \
        case CLASS##_##NAME: return AV_PICTURE_TYPE_##NAME;
#include "pictype.inl"
#undef MGCW_PICTYPE_ENUM
        default: return AV_PICTURE_TYPE_NONE;
    }
}

MG_CAPI_INLINE mgcw_pictype_e mgcw_pictype_from_avpictype(AVPictureType pictype) 
{
    switch (pictype) {
#define MGCW_PICTYPE_ENUM(CLASS, NAME, NUMBER) \
        case AV_PICTURE_TYPE_##NAME: return CLASS##_##NAME;
#include "pictype.inl"
#undef MGCW_PICTYPE_ENUM
        default: return MGCW_PICTYPE_NONE;
    }
}

#endif // !MGCW_CONV_FFMPEG_PICTYPE_H_INCLUDED