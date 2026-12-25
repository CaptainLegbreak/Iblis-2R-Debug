// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14033A3B0;
struct Object_1431723F0_2;
struct Object_142DFB0E0;
struct Object_142DFB0E0_1;
struct Object_142DFB0E0_2;
struct Object_142DFB0E0
{
    long long _unk0x00[2];
};
struct Object_142DFB0E0_1
{
    void* _unk0x00[2];
};
struct Object_142DFB0E0_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x267];
    unsigned char n270;                 // 0x270
    char _unk0x271[0xDF];
    unsigned char n350;                 // 0x350
};
struct Interface_142DFB0E0
{
    virtual void vf0();
    virtual bool vf1();
};

extern char g_0000000149A671C0[];   // 0x0000000149A671C0
extern unsigned char g_000000014B021EA4;   // 0x000000014B021EA4
extern unsigned char g_000000014B021EA5;   // 0x000000014B021EA5
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
// iblis: differs the result is used here
void* sub_0000000141B9E210(void*, void*);   // 0x0000000141B9E210
int sub_0000000142D9DE90(void*);   // 0x0000000142D9DE90
bool sub_0000000142DFB980(void*);   // 0x0000000142DFB980
unsigned char EmitDrawCall(void*, void*, Object_1431723F0_2*, void*);   // 0x00000001431723F0
void sub_0000000144684BF0(void*);   // 0x0000000144684BF0

// 0x0000000142DFB0E0
void sub_0000000142DFB0E0(Object_142DFB0E0_2* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_142DFB0E0 tLocal1;
    static int s_t149A671DC = sub_0000000142D9DE90(sub_0000000141B9E210(&tLocal1, (void*)"PopcornFX::TRibbonBatch<class PopcornBatchTypes,class PopcornDefaultBillboardPolicy>::EmitDrawCall::383"));
    Object_142DFB0E0_1 tLocal2;
    ZoneScoped((Object_14033A3B0*)(&tLocal2), g_0000000149A671C0, 1);
    do
    {
        if (!g_000000014B021EA4 && sub_0000000142DFB980(&pArg1->n270))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_ribbon_batch.inl", (void*)"PopcornFX::TRibbonBatch<class PopcornBatchTypes,class PopcornDefaultBillboardPolicy>::EmitDrawCall", 69, (void*)"!m_DrawRequests.Empty()", (void*)"!m_DrawRequests.Empty()", (void*)"!m_DrawRequests.Empty()"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021EA4 = 1;
            }
        }
    } while (false);
    do
    {
        if (!g_000000014B021EA5 && !((Interface_142DFB0E0*)pArg3)->vf1())
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_ribbon_batch.inl", (void*)"PopcornFX::TRibbonBatch<class PopcornBatchTypes,class PopcornDefaultBillboardPolicy>::EmitDrawCall", 70, (void*)"dc.Valid()", (void*)"dc.Valid()", (void*)"dc.Valid()"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021EA5 = 1;
            }
        }
    } while (false);
    void* pLocal3 = &pArg1->n08;
    if (EmitDrawCall(pLocal3, pArg2, (Object_1431723F0_2*)pArg3, pArg4)) {}
    sub_0000000144684BF0(&pArg1->n350);
    sub_000000014033AAB0(&tLocal2);
}
