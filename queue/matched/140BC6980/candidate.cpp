// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140BC6980;
struct Object_140BC6980_1;
struct UNIT;
struct Object_140BC6980_1
{
    char _unk0x00[0x100];
};
struct Object_140BC6980
{
    char _unk0x00[0xA0];
};

void* sub_0000000140339760(void*);   // 0x0000000140339760
void sub_000000014033A5D0(void*);   // 0x000000014033A5D0
// iblis: differs a destructor, called for a part of the object
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
int sub_0000000140381040(void*, void*, ...);   // 0x0000000140381040
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* sub_0000000140B9AAF0();   // 0x0000000140B9AAF0
void* DEBUG_GetUnitFromTypeAndGUID(int, int);   // 0x0000000140BC4CB0
void* sub_0000000140BC6EB0(void*, void*);   // 0x0000000140BC6EB0
void sub_0000000140BC71D0(void*, void*, void*, int);   // 0x0000000140BC71D0

// 0x0000000140BC6980
void sub_0000000140BC6980(UNIT* pArg1)
{
    int nLocal1 = UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Debug\\Debug.cpp", 699);
    int nLocal2 = UnitGetType(pArg1);
    void* pLocal3 = DEBUG_GetUnitFromTypeAndGUID(nLocal2, nLocal1);
    void* ptGame = sub_0000000140B9AAF0();
#line 701 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Debug\\Debug.cpp"
    D2_ASSERT(ptGame != nullptr);
    Object_140BC6980 tLocal4;
    sub_0000000140339760(&tLocal4);
    sub_0000000140BC6EB0(pLocal3, &tLocal4);
    Object_140BC6980_1 tLocal5;
    sub_0000000140381040(&tLocal5, (void*)"CLIENT: %s is starting an attack", sub_000000014033DC20(&tLocal4));
    sub_0000000140BC71D0(ptGame, pLocal3, &tLocal5, 0);
    sub_000000014033A5D0(&tLocal4);
}
