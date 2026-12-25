// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143233140)(void*);
struct CFF_FontRec_;
struct Object_1431FD090;
struct Object_1432301E0_1;
struct Object_143233140;
struct Object_143233140
{
    char _unk0x00[0x18];
    Fn_143233140 p18;                       // 0x18
};
struct Object_1432301E0_1
{
    char _unk0x00[0x98];
    Object_1431FD090* p98;                  // 0x98
    char _unk0xA0[0x230];
    Object_143233140* p2D0;                 // 0x2D0
    char _unk0x2D8[0xD0];
    CFF_FontRec_* p3A8;                     // 0x3A8
    char _unk0x3B0[0x20];
    void* p3D0;                             // 0x3D0
};

void sub_00000001431FD090(Object_1431FD090*, void*);   // 0x00000001431FD090
void sub_000000014322EED0(CFF_FontRec_*);   // 0x000000014322EED0
void sub_00000001432301E0(Object_1432301E0_1*);   // 0x00000001432301E0

// 0x0000000143233140
void sub_0000000143233140(Object_1432301E0_1* pArg1)
{
    Object_1432301E0_1* pLocal1 = pArg1;
    if (!pLocal1)
        return;
    Object_1431FD090* pLocal2 = pArg1->p98;
    Object_143233140* pLocal3 = pLocal1->p2D0;
    if (pLocal3)
        pLocal3->p18(pLocal1);
    CFF_FontRec_* pLocal4 = pLocal1->p3A8;
    if (pLocal4)
    {
        sub_000000014322EED0(pLocal4);
        do
        {
            sub_00000001431FD090(pLocal2, pLocal1->p3A8);
            pLocal1->p3A8 = nullptr;
        } while (0);
    }
    sub_00000001432301E0(pLocal1);
    pLocal1->p3D0 = nullptr;
}
