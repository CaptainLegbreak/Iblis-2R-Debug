// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14033A3B0;
struct Object_1431723F0_2;
struct Object_142DFA8A0;
struct Object_142DFA8A0_1;
struct Object_142DFA8A0_2;
struct Object_142DFA8A0
{
    long long _unk0x00[2];
};
struct Object_142DFA8A0_1
{
    void* _unk0x00[2];
};
struct Object_142DFA8A0_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x200];
    unsigned char n209;                 // 0x209
    char _unk0x20A[0x8E];
    unsigned char n298;                 // 0x298
    char _unk0x299[0xBF];
    unsigned char n358;                 // 0x358
};
struct Interface_142DFA8A0
{
    virtual void vf0();
    virtual bool vf1();
};

extern char g_0000000149A67350[];   // 0x0000000149A67350
extern unsigned char g_000000014B021F48;   // 0x000000014B021F48
extern unsigned char g_000000014B021F49;   // 0x000000014B021F49
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
// iblis: differs the result is used here
void* sub_0000000141B9E210(void*, void*);   // 0x0000000141B9E210
int sub_0000000142D9DE90(void*);   // 0x0000000142D9DE90
bool sub_0000000142DFB940(void*);   // 0x0000000142DFB940
unsigned char EmitDrawCall(void*, void*, Object_1431723F0_2*, void*);   // 0x00000001431723F0
void sub_00000001446AE130(void*);   // 0x00000001446AE130

// 0x0000000142DFA8A0
void sub_0000000142DFA8A0(Object_142DFA8A0_2* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_142DFA8A0 tLocal1;
    static int s_t149A6736C = sub_0000000142D9DE90(sub_0000000141B9E210(&tLocal1, (void*)"PopcornFX::TMeshBatch<class PopcornBatchTypes,class PopcornStandardMeshPolicy>::EmitDrawCall::104"));
    Object_142DFA8A0_1 tLocal2;
    ZoneScoped((Object_14033A3B0*)(&tLocal2), g_0000000149A67350, 1);
    do
    {
        if (!g_000000014B021F48 && sub_0000000142DFB940(&pArg1->n298))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_mesh_batch.inl", (void*)"PopcornFX::TMeshBatch<class PopcornBatchTypes,class PopcornStandardMeshPolicy>::EmitDrawCall", 53, (void*)"!m_DrawRequests.Empty()", (void*)"!m_DrawRequests.Empty()", (void*)"!m_DrawRequests.Empty()"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021F48 = 1;
            }
        }
    } while (false);
    do
    {
        if (!g_000000014B021F49 && !((Interface_142DFA8A0*)pArg3)->vf1())
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_mesh_batch.inl", (void*)"PopcornFX::TMeshBatch<class PopcornBatchTypes,class PopcornStandardMeshPolicy>::EmitDrawCall", 54, (void*)"dc.Valid()", (void*)"dc.Valid()", (void*)"dc.Valid()"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021F49 = 1;
            }
        }
    } while (false);
    void* pLocal3 = &pArg1->n08;
    if (EmitDrawCall(pLocal3, pArg2, (Object_1431723F0_2*)pArg3, pArg4)) {}
    if (!pArg1->n209)
    {
        sub_00000001446AE130(&pArg1->n358);
    }
    sub_000000014033AAB0(&tLocal2);
}
