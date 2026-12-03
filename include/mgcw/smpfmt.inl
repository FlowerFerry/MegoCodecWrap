
#ifndef MGCW_SMPFMT_ENUM
#define MGCW_SMPFMT_ENUM(CLASS, NAME, NUMBER)
#endif

MGCW_SMPFMT_ENUM(MGCW_SMPFMT, NONE, -1) ///< No sample format specified
MGCW_SMPFMT_ENUM(MGCW_SMPFMT, U8, 0) ///< unsigned 8-bit integer
MGCW_SMPFMT_ENUM(MGCW_SMPFMT, S16, 1) ///< signed 16-bit integer
MGCW_SMPFMT_ENUM(MGCW_SMPFMT, S32, 2) ///< signed 32-bit integer
MGCW_SMPFMT_ENUM(MGCW_SMPFMT, FLT, 3) ///< float
MGCW_SMPFMT_ENUM(MGCW_SMPFMT, DBL, 4) ///< double
MGCW_SMPFMT_ENUM(MGCW_SMPFMT, U8P, 5) ///< unsigned 8-bit integer, planar
MGCW_SMPFMT_ENUM(MGCW_SMPFMT, S16P, 6) ///< signed 16-bit integer, planar
MGCW_SMPFMT_ENUM(MGCW_SMPFMT, S32P, 7) ///< signed 32-bit integer, planar
MGCW_SMPFMT_ENUM(MGCW_SMPFMT, FLTP, 8) ///< float, planar
MGCW_SMPFMT_ENUM(MGCW_SMPFMT, DBLP, 9) ///< double, planar
MGCW_SMPFMT_ENUM(MGCW_SMPFMT, S64, 10) ///< signed 64-bit integer
MGCW_SMPFMT_ENUM(MGCW_SMPFMT, S64P, 11) ///< signed 64-bit integer, planar