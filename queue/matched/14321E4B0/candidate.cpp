// Compute_Funcs from the published source of FreeType 2.9.1 (src/truetype/ttinterp.c),
// with its record types cut down to the fields used here. It is FreeType's own code, not a reconstruction.
// Copyright 1996-2018 by David Turner, Robert Wilhelm, and Werner Lemberg.
// This file is part of the FreeType project, and may only be used, modified, and distributed under the terms of the
// FreeType project license (NOTICE-FreeType.txt).

#define FT_ABS( a )     ( (a) < 0 ? -(a) : (a) )

typedef signed long FT_Pos;
typedef unsigned short FT_UShort;
typedef signed long FT_Long;
typedef signed short FT_F2Dot14;
typedef signed long FT_F26Dot6;
typedef struct FT_UnitVector_
{
  FT_F2Dot14 x; /* 0x000 */
  FT_F2Dot14 y; /* 0x002 */
} FT_UnitVector;
typedef struct TT_GlyphZoneRec_  TT_GlyphZoneRec, *TT_GlyphZone;
typedef struct TT_ExecContextRec_* TT_ExecContext;
typedef struct TT_GraphicsState_
{
  unsigned char  unk0x000[0x6];  /* 0x000 */
  FT_UnitVector dualVector;      /* 0x006 */
  FT_UnitVector projVector;      /* 0x00A */
  FT_UnitVector freeVector;      /* 0x00E */
  unsigned char  unk0x012[0x32]; /* 0x012 */
} TT_GraphicsState;
typedef struct TT_Size_Metrics_
{
  unsigned char  unk0x000[0xC];  /* 0x000 */
  FT_Long ratio;                 /* 0x00C */
  unsigned char  unk0x010[0x18]; /* 0x010 */
} TT_Size_Metrics;
typedef void (*TT_Move_Func)( TT_ExecContext exc, TT_GlyphZone zone, FT_UShort point, FT_F26Dot6 distance );
typedef FT_F26Dot6 (*TT_Project_Func)( TT_ExecContext exc, FT_Pos dx, FT_Pos dy );
typedef struct TT_ExecContextRec_
{
  unsigned char  unk0x000[0x198];                  /* 0x000 */
  TT_Size_Metrics tt_metrics;                      /* 0x198 */
  TT_GraphicsState GS;                             /* 0x1C0 */
  unsigned char  unk0x204[0x114];                  /* 0x204 */
  FT_Long F_dot_P;                                 /* 0x318 */
  unsigned char  unk0x31C[0xC];                    /* 0x31C */
  TT_Project_Func func_project, func_dualproj, func_freeProj; /* 0x328 */
  TT_Move_Func func_move;                          /* 0x340 */
  TT_Move_Func func_move_orig;                     /* 0x348 */
  unsigned char  unk0x350[0x38];                   /* 0x350 */
} TT_ExecContextRec;

// Project_y
FT_F26Dot6 sub_000000014321E480(TT_ExecContext exc, FT_Pos dx, FT_Pos dy);   // 0x000000014321E480
// Direct_Move
void sub_000000014321D680(TT_ExecContext exc, TT_GlyphZone zone, FT_UShort point, FT_F26Dot6 distance);   // 0x000000014321D680
// Direct_Move_Orig
void sub_000000014321D8C0(TT_ExecContext exc, TT_GlyphZone zone, FT_UShort point, FT_F26Dot6 distance);   // 0x000000014321D8C0
// Direct_Move_X
void sub_000000014321D9C0(TT_ExecContext exc, TT_GlyphZone zone, FT_UShort point, FT_F26Dot6 distance);   // 0x000000014321D9C0
// Direct_Move_Y
void sub_000000014321DA90(TT_ExecContext exc, TT_GlyphZone zone, FT_UShort point, FT_F26Dot6 distance);   // 0x000000014321DA90
// Direct_Move_Orig_X
void sub_000000014321DB50(TT_ExecContext exc, TT_GlyphZone zone, FT_UShort point, FT_F26Dot6 distance);   // 0x000000014321DB50
// Direct_Move_Orig_Y
void sub_000000014321DBA0(TT_ExecContext exc, TT_GlyphZone zone, FT_UShort point, FT_F26Dot6 distance);   // 0x000000014321DBA0
// Project
FT_F26Dot6 sub_000000014321E3B0(TT_ExecContext exc, FT_Pos dx, FT_Pos dy);   // 0x000000014321E3B0
// Dual_Project
FT_F26Dot6 sub_000000014321E400(TT_ExecContext exc, FT_Pos dx, FT_Pos dy);   // 0x000000014321E400
// Project_x
FT_F26Dot6 sub_000000014321E450(TT_ExecContext exc, FT_Pos dx, FT_Pos dy);   // 0x000000014321E450

// 0x000000014321E4B0
void sub_000000014321E4B0(TT_ExecContext exc)
{
  if ( exc->GS.freeVector.x == 0x4000 )
    exc->F_dot_P = exc->GS.projVector.x;
  else if ( exc->GS.freeVector.y == 0x4000 )
    exc->F_dot_P = exc->GS.projVector.y;
  else
    exc->F_dot_P =
      ( (FT_Long)exc->GS.projVector.x * exc->GS.freeVector.x +
        (FT_Long)exc->GS.projVector.y * exc->GS.freeVector.y ) >> 14;

  if ( exc->GS.projVector.x == 0x4000 )
    exc->func_project = (TT_Project_Func)sub_000000014321E450;
  else if ( exc->GS.projVector.y == 0x4000 )
    exc->func_project = (TT_Project_Func)sub_000000014321E480;
  else
    exc->func_project = (TT_Project_Func)sub_000000014321E3B0;

  if ( exc->GS.dualVector.x == 0x4000 )
    exc->func_dualproj = (TT_Project_Func)sub_000000014321E450;
  else if ( exc->GS.dualVector.y == 0x4000 )
    exc->func_dualproj = (TT_Project_Func)sub_000000014321E480;
  else
    exc->func_dualproj = (TT_Project_Func)sub_000000014321E400;

  exc->func_move      = (TT_Move_Func)sub_000000014321D680;
  exc->func_move_orig = (TT_Move_Func)sub_000000014321D8C0;

  if ( exc->F_dot_P == 0x4000L )
  {
    if ( exc->GS.freeVector.x == 0x4000 )
    {
      exc->func_move      = (TT_Move_Func)sub_000000014321D9C0;
      exc->func_move_orig = (TT_Move_Func)sub_000000014321DB50;
    }
    else if ( exc->GS.freeVector.y == 0x4000 )
    {
      exc->func_move      = (TT_Move_Func)sub_000000014321DA90;
      exc->func_move_orig = (TT_Move_Func)sub_000000014321DBA0;
    }
  }

  /* at small sizes, F_dot_P can become too small, resulting   */
  /* in overflows and `spikes' in a number of glyphs like `w'. */

  if ( FT_ABS( exc->F_dot_P ) < 0x400L )
    exc->F_dot_P = 0x4000L;

  /* Disable cached aspect ratio */
  exc->tt_metrics.ratio = 0;
}
