// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143960550;
struct Object_143960550_1;
struct Object_143960550_2;
struct Object_143960550_3;
struct Object_143960550_3
{
    virtual void* Slot0(int);
};
struct Object_143960550_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_143960550_1
{
    virtual void* Slot0(int);
    char _unk0x08[0x108];
    unsigned char n110;                     // 0x110
    char _unk0x111[0x2F];
    int n140;                               // 0x140
    unsigned char n144;                     // 0x144
};
struct Object_143960550
{
    void* p00;                              // 0x00
    Object_143960550_1* p08;                // 0x08
    Object_143960550_3* p10;                // 0x10
};

extern char g_000000014839FEB0[];   // 0x000000014839FEB0
void sub_000000014393AEA0(void*);   // 0x000000014393AEA0
void sub_0000000143961E60(void*);   // 0x0000000143961E60
void* sub_000000014396CFA0(void*, void*);   // 0x000000014396CFA0
void* sub_000000014396FFC0(void*);   // 0x000000014396FFC0

// 0x0000000143960550
void sub_0000000143960550(Object_143960550* pArg1)
{
    pArg1->p00 = g_000000014839FEB0;
    if (!pArg1->p08->n144)
    {
        for (long long nLocal1 = 0; (unsigned long long)nLocal1 < (unsigned long long)sub_000000014396FFC0(&pArg1->p08->n110); ++nLocal1)
        {
            sub_0000000143961E60((*(Object_143960550_2**)sub_000000014396CFA0(&pArg1->p08->n110, (void*)nLocal1))->p08);
        }
    }
    if (pArg1->p08->n140 == -1)
    {
        Object_143960550_3* pLocal2 = pArg1->p10;
        void* pLocal3;
        if (pLocal2)
            pLocal3 = pLocal2->Slot0(1);
        else
            pLocal3 = nullptr;
    }
    Object_143960550_1* pLocal4 = pArg1->p08;
    void* pLocal5;
    if (pLocal4)
        pLocal5 = pLocal4->Slot0(1);
    else
        pLocal5 = nullptr;
    sub_000000014393AEA0(pArg1);
}
