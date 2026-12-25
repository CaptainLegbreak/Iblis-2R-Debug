// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14033A3B0;
struct Object_1431723F0_2;
struct Object_142DF9590;
struct Object_142DF9590_1;
struct Object_142DF9590_2;
struct Object_142DF9590
{
    long long _unk0x00[2];
};
struct Object_142DF9590_1
{
    void* _unk0x00[2];
};
struct Object_142DF9590_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x267];
    unsigned char n270;                 // 0x270
    char _unk0x271[0xD7];
    unsigned char n348;                 // 0x348
    char _unk0x349[0x16F];
    unsigned char n4B8;                 // 0x4B8
};
struct Interface_142DF9590
{
    virtual void vf0();
    virtual bool vf1();
};

extern char g_0000000149A67198[];   // 0x0000000149A67198
extern unsigned char g_000000014B021E9C;   // 0x000000014B021E9C
extern unsigned char g_000000014B021E9D;   // 0x000000014B021E9D
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
// iblis: differs the result is used here
void* sub_0000000141B9E210(void*, void*);   // 0x0000000141B9E210
int sub_0000000142D9DE90(void*);   // 0x0000000142D9DE90
bool sub_0000000142DFB8C0(void*);   // 0x0000000142DFB8C0
unsigned char EmitDrawCall(void*, void*, Object_1431723F0_2*, void*);   // 0x00000001431723F0
void sub_0000000144651550(void*);   // 0x0000000144651550
void sub_0000000144670A80(void*);   // 0x0000000144670A80

// 0x0000000142DF9590
void sub_0000000142DF9590(Object_142DF9590_2* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_142DF9590 tLocal1;
    static int s_t149A671B4 = sub_0000000142D9DE90(sub_0000000141B9E210(&tLocal1, (void*)"PopcornFX::TBillboardBatch<class PopcornBatchTypes,class PopcornDefaultBillboardPolicy>::EmitDrawCall::343"));
    Object_142DF9590_1 tLocal2;
    ZoneScoped((Object_14033A3B0*)(&tLocal2), g_0000000149A67198, 1);
    do
    {
        if (!g_000000014B021E9C && sub_0000000142DFB8C0(&pArg1->n270))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_billboard_batch.inl", (void*)"PopcornFX::TBillboardBatch<class PopcornBatchTypes,class PopcornDefaultBillboardPolicy>::EmitDrawCall", 71, (void*)"!m_DrawRequests.Empty()", (void*)"!m_DrawRequests.Empty()", (void*)"!m_DrawRequests.Empty()"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021E9C = 1;
            }
        }
    } while (false);
    do
    {
        if (!g_000000014B021E9D && !((Interface_142DF9590*)pArg3)->vf1())
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_billboard_batch.inl", (void*)"PopcornFX::TBillboardBatch<class PopcornBatchTypes,class PopcornDefaultBillboardPolicy>::EmitDrawCall", 72, (void*)"dc.Valid()", (void*)"dc.Valid()", (void*)"dc.Valid()"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021E9D = 1;
            }
        }
    } while (false);
    void* pLocal3 = &pArg1->n08;
    if (EmitDrawCall(pLocal3, pArg2, (Object_1431723F0_2*)pArg3, pArg4)) {}
    sub_0000000144651550(&pArg1->n348);
    sub_0000000144670A80(&pArg1->n4B8);
    sub_000000014033AAB0(&tLocal2);
}
