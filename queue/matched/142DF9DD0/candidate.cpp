// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14033A3B0;
struct Object_1431723F0_2;
struct Object_142DF9DD0;
struct Object_142DF9DD0_1;
struct Object_142DF9DD0_2;
struct Object_142DF9DD0
{
    long long _unk0x00[2];
};
struct Object_142DF9DD0_1
{
    void* _unk0x00[2];
};
struct Object_142DF9DD0_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x537];
    unsigned char n540;                 // 0x540
    char _unk0x541[0xD7];
    unsigned char n618;                 // 0x618
    char _unk0x619[0x16F];
    unsigned char n788;                 // 0x788
};
struct Interface_142DF9DD0
{
    virtual void vf0();
    virtual bool vf1();
};

extern char g_0000000149A67210[];   // 0x0000000149A67210
extern unsigned char g_000000014B021EB8;   // 0x000000014B021EB8
extern unsigned char g_000000014B021EB9;   // 0x000000014B021EB9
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

// 0x0000000142DF9DD0
void sub_0000000142DF9DD0(Object_142DF9DD0_2* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_142DF9DD0 tLocal1;
    static int s_t149A6722C = sub_0000000142D9DE90(sub_0000000141B9E210(&tLocal1, (void*)"PopcornFX::TBillboardBatch<class PopcornBatchTypes,class PopcornUberPolicy>::EmitDrawCall::343"));
    Object_142DF9DD0_1 tLocal2;
    ZoneScoped((Object_14033A3B0*)(&tLocal2), g_0000000149A67210, 1);
    do
    {
        if (!g_000000014B021EB8 && sub_0000000142DFB8C0(&pArg1->n540))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_billboard_batch.inl", (void*)"PopcornFX::TBillboardBatch<class PopcornBatchTypes,class PopcornUberPolicy>::EmitDrawCall", 71, (void*)"!m_DrawRequests.Empty()", (void*)"!m_DrawRequests.Empty()", (void*)"!m_DrawRequests.Empty()"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021EB8 = 1;
            }
        }
    } while (false);
    do
    {
        if (!g_000000014B021EB9 && !((Interface_142DF9DD0*)pArg3)->vf1())
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_billboard_batch.inl", (void*)"PopcornFX::TBillboardBatch<class PopcornBatchTypes,class PopcornUberPolicy>::EmitDrawCall", 72, (void*)"dc.Valid()", (void*)"dc.Valid()", (void*)"dc.Valid()"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021EB9 = 1;
            }
        }
    } while (false);
    void* pLocal3 = &pArg1->n08;
    if (EmitDrawCall(pLocal3, pArg2, (Object_1431723F0_2*)pArg3, pArg4)) {}
    sub_0000000144651550(&pArg1->n618);
    sub_0000000144670A80(&pArg1->n788);
    sub_000000014033AAB0(&tLocal2);
}
