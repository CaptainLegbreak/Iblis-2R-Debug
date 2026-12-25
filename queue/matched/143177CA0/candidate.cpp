// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143177CA0;
struct Object_143177CA0_1;
struct Object_143177CA0_2;
struct Object_143177CA0_3;
struct Object_143177CA0_3
{
    char _unk0x00[0x4];
};
struct Object_143177CA0_2
{
    void* _unk0x00[2];
};
struct Object_143177CA0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x3];
    Object_143177CA0_3 t14;                 // 0x14
};
struct Object_143177CA0
{
    Object_143177CA0_1* p00;                // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x10F];
    unsigned char n118;                     // 0x118
    char _unk0x119[0xF];
    int n128;                               // 0x128
    Object_143177CA0_3 t12C;                // 0x12C
};

extern unsigned char g_000000014B078D20;   // 0x000000014B078D20
int sub_0000000141A35D00(void*, void*, int, void*, void*, void*);   // 0x0000000141A35D00
void* sub_0000000141A70C70(void*, void*);   // 0x0000000141A70C70
void sub_0000000141A72150(void*);   // 0x0000000141A72150
void* sub_0000000143177B00(void*);   // 0x0000000143177B00
void* sub_0000000143177E20(void*);   // 0x0000000143177E20
int sub_000000014317AC20(void*);   // 0x000000014317AC20
bool sub_000000014317C040(void*, unsigned int);   // 0x000000014317C040

// 0x0000000143177CA0
void* sub_0000000143177CA0(Object_143177CA0* pArg1, Object_143177CA0_1* pArg2)
{
    pArg1->p00 = pArg2;
    sub_0000000143177E20(&pArg1->n08);
    sub_0000000143177B00(&pArg1->n118);
    pArg1->n128 = 0;
    Object_143177CA0_2 tLocal1;
    sub_0000000141A70C70(&tLocal1, &pArg1->p00->n10);
    pArg1->t12C = pArg1->p00->t14;
    void* pLocal2 = &pArg1->n08;
    bool bLocal3 = sub_000000014317C040(pLocal2, sub_000000014317AC20(&pArg1->p00->n00));
    do
    {
        if (!g_000000014B078D20 && !bLocal3)
        {
            switch (sub_0000000141A35D00((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\PopcornFX\\source_tree\\Runtime\\pk_kernel\\include\\kr_callbacks.h", (void*)"PopcornFX::TCallbackChain_SafeIterator<class PopcornFX::TCallbackChainBase<void __cdecl(unsigned __int64),0,class PopcornFX::Threads::CRWSpinLock> >::TCallbackChain_SafeIterator", 99, (void*)"reserveOk", (void*)"reserveOk", (void*)"reserveOk"))
            {
            case 0:
                __debugbreak();
                break;
            case 1:
                g_000000014B078D20 = 1;
            }
        }
    } while (0);
    sub_0000000141A72150(&tLocal1);
    return pArg1;
}
