// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct Object_140468C10;
struct Object_140469450;
struct ROOM;
struct UNIT;
struct Object_140469450
{
    void* _unk0x00[3];
};
struct Object_140468C10
{
    char _unk0x00[0x28];
    Object_140468C10* p28;                  // 0x28
};

extern char g_0000000145BEFC58[];   // 0x0000000145BEFC58
extern Object_140468C10* g_0000000149D4B880;   // 0x0000000149D4B880
extern int g_0000000149D4B888;   // 0x0000000149D4B888
extern int g_0000000149D4B88C;   // 0x0000000149D4B88C
extern int g_0000000149D4B890;   // 0x0000000149D4B890
extern int g_0000000149D4B894;   // 0x0000000149D4B894
extern int g_0000000149D4FCA0;   // 0x0000000149D4FCA0
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void SCMD_GetRoomLight(void*, void*, void*, void*, void*, int, unsigned char);   // 0x0000000140469250
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140469940(int, void*, int);   // 0x0000000140469940
// iblis: differs this caller does not show the class behind the pointer
bool sub_000000014046B840(Object_140468C10*, int);   // 0x000000014046B840
void sub_000000014046B990(void*, int);   // 0x000000014046B990
// iblis: differs the types here are placeholders, and the code is the same
void DLIGHTMAP_ScanGridCollision();   // 0x000000014046BA30
int sub_000000014046BB70();   // 0x000000014046BB70
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870

// 0x0000000140469450
void dLightMapUpdate()
{
    Object_140469450 tLocal1;
    ZoneScoped(&tLocal1, g_0000000145BEFC58, 1);
    UNIT* pLocal2 = UnitGetControl(sub_0000000140367E00());
    int nLocal3 = UnitGetGameX(pLocal2);
    int nLocal4 = UnitGetGameY(pLocal2);
    g_0000000149D4B888 = nLocal3 - 24;
    g_0000000149D4B88C = nLocal4 - 24;
    g_0000000149D4B890 = g_0000000149D4B888 + 48;
    g_0000000149D4B894 = g_0000000149D4B88C + 48;
    ROOM* pLocal5 = nullptr;
    UNIT* pLocal6 = UnitGetControl(sub_0000000140367E00());
    if (pLocal6)
        pLocal5 = UnitGetRoom(pLocal6);
    unsigned char nLocal7 = 0;
    unsigned char nLocal8 = 0;
    unsigned char nLocal9 = 0;
    int nLocal10 = 0;
    SCMD_GetRoomLight(pLocal5, &nLocal10, &nLocal7, &nLocal8, &nLocal9, 1, 1);
    int nLocal11 = nLocal10 | nLocal7 << 8 | nLocal8 << 16 | nLocal9 << 24;
    sub_0000000140469940(0, pLocal5, nLocal11);
    DLIGHTMAP_ScanGridCollision();
    int nLocal12 = sub_000000014046BB70();
    g_0000000149D4FCA0 = 0;
    Object_140468C10* pLocal13 = g_0000000149D4B880;
    while (pLocal13)
    {
        ++g_0000000149D4FCA0;
        Object_140468C10* pLocal14 = pLocal13->p28;
        if (sub_000000014046B840(pLocal13, nLocal12))
            sub_000000014046B990(pLocal13, nLocal12);
        pLocal13 = pLocal14;
    }
    sub_000000014033AAB0(&tLocal1);
}
