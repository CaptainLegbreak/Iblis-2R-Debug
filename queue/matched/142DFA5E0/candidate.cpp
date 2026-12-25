// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14033A3B0;
struct Object_1431723F0_2;
struct Object_142DFA5E0;
struct Object_142DFA5E0_1;
struct Object_142DFA5E0_2;
struct Object_142DFA5E0
{
    long long _unk0x00[2];
};
struct Object_142DFA5E0_1
{
    void* _unk0x00[2];
};
struct Object_142DFA5E0_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x490];
    unsigned char n499;                 // 0x499
    char _unk0x49A[0x8E];
    unsigned char n528;                 // 0x528
    char _unk0x529[0xBF];
    unsigned char n5E8;                 // 0x5E8
};
struct Interface_142DFA5E0
{
    virtual void vf0();
    virtual bool vf1();
};

extern char g_0000000149A67300[];   // 0x0000000149A67300
extern unsigned char g_000000014B021F28;   // 0x000000014B021F28
extern unsigned char g_000000014B021F29;   // 0x000000014B021F29
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
// iblis: differs the result is used here
void* sub_0000000141B9E210(void*, void*);   // 0x0000000141B9E210
int sub_0000000142D9DE90(void*);   // 0x0000000142D9DE90
bool sub_0000000142DFB940(void*);   // 0x0000000142DFB940
unsigned char EmitDrawCall(void*, void*, Object_1431723F0_2*, void*);   // 0x00000001431723F0
void sub_00000001446AE130(void*);   // 0x00000001446AE130

// 0x0000000142DFA5E0
void sub_0000000142DFA5E0(Object_142DFA5E0_2* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_142DFA5E0 tLocal1;
    static int s_t149A6731C = sub_0000000142D9DE90(sub_0000000141B9E210(&tLocal1, (void*)"PopcornFX::TMeshBatch<class PopcornBatchTypes,class PopcornMeshPolicy>::EmitDrawCall::104"));
    Object_142DFA5E0_1 tLocal2;
    ZoneScoped((Object_14033A3B0*)(&tLocal2), g_0000000149A67300, 1);
    do
    {
        if (!g_000000014B021F28 && sub_0000000142DFB940(&pArg1->n528))
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_mesh_batch.inl", (void*)"PopcornFX::TMeshBatch<class PopcornBatchTypes,class PopcornMeshPolicy>::EmitDrawCall", 53, (void*)"!m_DrawRequests.Empty()", (void*)"!m_DrawRequests.Empty()", (void*)"!m_DrawRequests.Empty()"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021F28 = 1;
            }
        }
    } while (false);
    do
    {
        if (!g_000000014B021F29 && !((Interface_142DFA5E0*)pArg3)->vf1())
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_render_helpers\\include\\batches\\rh_mesh_batch.inl", (void*)"PopcornFX::TMeshBatch<class PopcornBatchTypes,class PopcornMeshPolicy>::EmitDrawCall", 54, (void*)"dc.Valid()", (void*)"dc.Valid()", (void*)"dc.Valid()"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B021F29 = 1;
            }
        }
    } while (false);
    void* pLocal3 = &pArg1->n08;
    if (EmitDrawCall(pLocal3, pArg2, (Object_1431723F0_2*)pArg3, pArg4)) {}
    if (!pArg1->n499)
    {
        sub_00000001446AE130(&pArg1->n5E8);
    }
    sub_000000014033AAB0(&tLocal2);
}
