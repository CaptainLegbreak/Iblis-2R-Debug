// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_14371BCF0;
struct Object_14371BCF0
{
    virtual void Slot0();
    virtual void Slot1();
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

extern char g_000000014824D170[];   // 0x000000014824D170
extern char g_000000014824D188[];   // 0x000000014824D188
extern char g_000000014824D1A0[];   // 0x000000014824D1A0
extern char g_0000000148414578[];   // 0x0000000148414578
int sub_000000014371E030(void*, void*);   // 0x000000014371E030

// 0x000000014371BCF0
int sub_000000014371BCF0(Object_14371BCF0* pArg1, void* pArg2, Object_14371BCF0** outObject)
{
#line 604 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\Microsoft\\OsIME.cpp"
    D2_ASSERT(outObject != nullptr);
    if (!outObject)
        return 0x80070057;
    *outObject = nullptr;
    if (sub_000000014371E030(pArg2, g_0000000148414578))
        *outObject = pArg1;
    else if (sub_000000014371E030(pArg2, g_000000014824D170))
        *outObject = pArg1;
    else if (sub_000000014371E030(pArg2, g_000000014824D188))
        *outObject = (Object_14371BCF0*)(pArg1 ? &pArg1->n08 : nullptr);
    else if (sub_000000014371E030(pArg2, g_000000014824D1A0))
        *outObject = (Object_14371BCF0*)(pArg1 ? &pArg1->n10 : nullptr);
    if (*outObject)
    {
        pArg1->Slot1();
        return 0;
    }
    return 0x80004002;
}
