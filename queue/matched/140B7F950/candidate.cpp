// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"

struct Object_140B7F950;
struct Object_140B7F950_1;
struct Object_140B7F950_2;
struct Object_140B7F950_2
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                      // 0x40
};
struct Object_140B7F950_1
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                      // 0x20
};
struct Object_140B7F950
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
};

void sub_0000000140B4D7F0(void*, void*);   // 0x0000000140B4D7F0
void sub_0000000140B4DF60(DRLG_ROOM*);   // 0x0000000140B4DF60
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B6EE30(void*, void*, int, int, int);   // 0x0000000140B6EE30
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B6F0C0(void*, void*, void*, int, int);   // 0x0000000140B6F0C0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140B6F300(unsigned char, DRLG_ROOM*, void*, void*, int, int, int);   // 0x0000000140B6F300
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B6F4B0(void*);   // 0x0000000140B6F4B0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B6F540(DRLG_ROOM*);   // 0x0000000140B6F540
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B7F950
void sub_0000000140B7F950(unsigned char nArg1, DRLG_ROOM* ptRoom)
{
#line 224 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutRoom.cpp"
    D2_HALT_ASSERT(ptRoom);
    sub_0000000140B6F4B0(ptRoom);
    Object_140B7F950* ptOutdoor = (*(Object_140B7F950 **)&ptRoom->p48);
#line 230 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutRoom.cpp"
    D2_HALT_ASSERT(ptOutdoor);
    Object_140B7F950* pLocal2 = ptOutdoor;
    sub_0000000140B6F0C0(ptRoom, &pLocal2->n28, &pLocal2->n00, 0, 0);
    sub_0000000140B6EE30(ptRoom, &pLocal2->n28, 0, 0, 0);
    sub_0000000140B6EE30(ptRoom, &pLocal2->n50, 0, 0, 0);
    sub_0000000140B6F540(ptRoom);
    sub_0000000140B6F300(nArg1, (DRLG_ROOM*)ptRoom, &pLocal2->n28, &pLocal2->n00, 0, 0, 0);
    sub_0000000140B6F300(nArg1, (DRLG_ROOM*)ptRoom, &pLocal2->n50, nullptr, 0, 0, 0);
    Object_140B7F950_1* pLocal3 = (*(Object_140B7F950_1 **)&ptRoom->ptDrlgTiles);
#line 245 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutRoom.cpp"
    D2_HALT_ASSERT_TEXT(pLocal3, "ptDrlgTiles");
    Object_140B7F950_2* pLocal4 = (Object_140B7F950_2*)(&pLocal3->n20);
    Object_140B7F950_2* pLocal5 = pLocal4;
    sub_0000000140B4D7F0(pLocal5, (void*)(long long)pLocal3->n10);
    void* pLocal6 = &pLocal4->n20;
    sub_0000000140B4D7F0(pLocal6, (void*)(long long)pLocal3->n14);
    void* pLocal7 = &pLocal4->n40;
    sub_0000000140B4D7F0(pLocal7, (void*)(long long)pLocal3->n18);
    sub_0000000140B4DF60((DRLG_ROOM*)ptRoom);
}
