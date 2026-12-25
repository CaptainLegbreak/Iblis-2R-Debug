// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143937CD0;
struct Object_143937CD0_1;
struct Object_143937CD0_2;
struct Object_143937CD0_3;
struct Object_143937CD0_3
{
    virtual void* Slot0(int);
    char _unk0x08[0x28];
    Object_143937CD0_2* p30;                // 0x30
};
struct Object_143937CD0_2
{
    virtual void* Slot0(int);
};
struct Object_143937CD0_1
{
    virtual void* Slot0(int);
    char _unk0x08[0xAC];
    int nB4;                                // 0xB4
    char _unk0xB8[0x18];
    Object_143937CD0_3* pD0;                // 0xD0
    unsigned char nD8;                      // 0xD8
};
struct Object_143937CD0
{
    void* p00;                              // 0x00
    Object_143937CD0_1* p08;                // 0x08
};

extern char g_000000014834CCE0[];   // 0x000000014834CCE0
void sub_000000014393AEA0(void*);   // 0x000000014393AEA0

// 0x0000000143937CD0
void sub_0000000143937CD0(Object_143937CD0* pArg1)
{
    pArg1->p00 = g_000000014834CCE0;
    if (pArg1->p08->nD8)
    {
        Object_143937CD0_2* pLocal1 = pArg1->p08->pD0->p30;
        void* pLocal2;
        if (pLocal1)
            pLocal2 = pLocal1->Slot0(1);
        else
            pLocal2 = nullptr;
    }
    if (pArg1->p08->nB4 == -1 && pArg1->p08->pD0)
    {
        Object_143937CD0_3* pLocal3 = pArg1->p08->pD0;
        void* pLocal4;
        if (pLocal3)
            pLocal4 = pLocal3->Slot0(1);
        else
            pLocal4 = nullptr;
    }
    if (pArg1->p08)
    {
        Object_143937CD0_1* pLocal5 = pArg1->p08;
        void* pLocal6;
        if (pLocal5)
            pLocal6 = pLocal5->Slot0(1);
        else
            pLocal6 = nullptr;
    }
    sub_000000014393AEA0(pArg1);
}
