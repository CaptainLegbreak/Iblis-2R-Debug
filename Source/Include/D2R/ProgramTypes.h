#pragma once
// Types the program names in the signatures its profiler zones carry. What is in most of them is still seen through the stand-ins of the files.
struct UNIT;
struct ROOM;
struct ACT;
struct DRLG;
struct TVIEWDATA;
struct TSOUNDINST;
struct TSOUNDCHANNEL;
struct D2EventParams;
struct vpx_image;
struct bcVec2i
{
    int x;                                  // 0x00
    int y;                                  // 0x04
};
enum class GameVersion : unsigned char;
enum ESOUND : int;
enum SKILL_TYPE : int;
enum ForceRedirectType : int;
namespace SoundDebug { namespace SoundFailureCause { enum Cause : int; } }
