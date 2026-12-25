// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14033A3B0;
struct Object_1431723F0_2;
struct Object_142DFA090;
struct Object_142DFA090_1;
struct Object_142DFA090_2;
struct Object_142DFA090
{
    long long _unk0x00[2];
};
struct Object_142DFA090_1
{
    void* _unk0x00[2];
};
struct Object_142DFA090_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x357];
    unsigned char n360;                 // 0x360
};
struct Interface_142DFA090
{
    virtual void vf0();
    virtual bool vf1();
};

extern char g_0000000149A671E8[];   // 0x0000000149A671E8
extern unsigned char g_000000014B021EB0;   // 0x000000014B021EB0
extern unsigned char g_000000014B021EB1;   // 0x000000014B021EB1
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
// iblis: differs the result is used here
void* sub_0000000141B9E210(void*, void*);   // 0x0000000141B9E210
int sub_0000000142D9DE90(void*);   // 0x0000000142D9DE90
bool sub_0000000142DFB900(void*);   // 0x0000000142DFB900
unsigned char EmitDrawCall(void*, void*, Object_1431723F0_2*, void*);   // 0x00000001431723F0

// 0x0000000142DFA090
void sub_0000000142DFA090(Object_142DFA090_2* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_142DFA090 tLocal1;
    static int s_t149A67204 = sub_0000000142D9DE90(sub_0000000141B9E210(&tLocal1, (void*)"PopcornFX::TLightBatch<class PopcornBatchTypes,class PopcornLightPolicy>::EmitDrawCall::407"));
    Object_142DFA090_1 tLocal2;
    ZoneScoped((Object_14033A3B0*)(&tLocal2), g_0000000149A671E8, 1);
    do
    {
        if (!g_000000014B021EB0 && sub_0000000142DFB900(&pArg1->n360))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_light_batch.inl", (void*)"PopcornFX::TLightBatch<class PopcornBatchTypes,class PopcornLightPolicy>::EmitDrawCall", 51, (void*)"!m_DrawRequests.Empty()", (void*)"!m_DrawRequests.Empty()", (void*)"!m_DrawRequests.Empty()"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021EB0 = 1;
            }
        }
    } while (false);
    do
    {
        if (!g_000000014B021EB1 && !((Interface_142DFA090*)pArg3)->vf1())
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_light_batch.inl", (void*)"PopcornFX::TLightBatch<class PopcornBatchTypes,class PopcornLightPolicy>::EmitDrawCall", 52, (void*)"dc.Valid()", (void*)"dc.Valid()", (void*)"dc.Valid()"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021EB1 = 1;
            }
        }
    } while (false);
    void* pLocal3 = &pArg1->n08;
    if (EmitDrawCall(pLocal3, pArg2, (Object_1431723F0_2*)pArg3, pArg4)) {}
    sub_000000014033AAB0(&tLocal2);
}
