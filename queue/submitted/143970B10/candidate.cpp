// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143970B10;
struct Object_143970B10_1;
struct Object_143970B10_2;
struct Object_143970B10_3;
struct Object_143970B10_4;
struct Object_143970B10_4
{
    virtual void* Slot0(int);
    char _unk0x08[0x28];
    Object_143970B10_3* p30;                // 0x30
};
struct Object_143970B10_3
{
    virtual void* Slot0(int);
};
struct Object_143970B10_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_143970B10_1
{
    virtual void* Slot0(int);
    char _unk0x08[0x110];
    int n118;                               // 0x118
    char _unk0x11C[0x14];
    unsigned char n130;                     // 0x130
    char _unk0x131[0x27];
    unsigned char n158;                     // 0x158
    char _unk0x159[0x7];
    Object_143970B10_4* p160;               // 0x160
    unsigned char n168;                     // 0x168
};
struct Object_143970B10
{
    void* p00;                              // 0x00
    Object_143970B10_1* p08;                // 0x08
};

extern char g_00000001483A0CE0[];   // 0x00000001483A0CE0
void sub_00000001437D56D0(void*);   // 0x00000001437D56D0
void sub_000000014393AEA0(void*);   // 0x000000014393AEA0
void* sub_0000000143977360(void*, void*);   // 0x0000000143977360
void* sub_0000000143978EA0(void*);   // 0x0000000143978EA0

// 0x0000000143970B10
void sub_0000000143970B10(Object_143970B10* pArg1)
{
    pArg1->p00 = g_00000001483A0CE0;
    if (!pArg1->p08->n158)
    {
        for (long long nLocal1 = 0; (unsigned long long)nLocal1 < (unsigned long long)sub_0000000143978EA0(&pArg1->p08->n130); ++nLocal1)
        {
            void* pLocal2 = (*(Object_143970B10_2**)sub_0000000143977360(&pArg1->p08->n130, (void*)nLocal1))->p08;
            sub_00000001437D56D0(pLocal2);
        }
    }
    if (pArg1->p08->n168)
    {
        Object_143970B10_3* pLocal3 = pArg1->p08->p160->p30;
        void* pLocal4;
        if (pLocal3)
            pLocal4 = pLocal3->Slot0(1);
        else
            pLocal4 = nullptr;
    }
    if (pArg1->p08->n118 == -1)
    {
        Object_143970B10_4* pLocal5 = pArg1->p08->p160;
        void* pLocal6;
        if (pLocal5)
            pLocal6 = pLocal5->Slot0(1);
        else
            pLocal6 = nullptr;
    }
    Object_143970B10_1* pLocal7 = pArg1->p08;
    void* pLocal8;
    if (pLocal7)
        pLocal8 = pLocal7->Slot0(1);
    else
        pLocal8 = nullptr;
    sub_000000014393AEA0(pArg1);
}
