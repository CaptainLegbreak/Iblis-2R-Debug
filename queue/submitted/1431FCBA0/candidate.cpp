// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct FT_MemoryRec_FT;
struct Object_1431FCBA0;
struct Object_1431FCBA0_1;
struct Object_1431FCBA0_2;
struct Object_1431FD090;
struct Object_1431FCBA0_2
{
    char _unk0x00[0x10];
    Object_1431FCBA0** p10;                 // 0x10
};
struct Object_1431FCBA0_1
{
    char _unk0x00[0x10];
    Object_1431FD090* p10;                  // 0x10
};
struct Object_1431FCBA0
{
    char _unk0x00[0x80];
    Object_1431FCBA0** p80;                 // 0x80
    char _unk0x88[0x8];
    Object_1431FCBA0_1* p90;                // 0x90
    char _unk0x98[0x10];
    Object_1431FCBA0_2* pA8;                // 0xA8
};

void sub_00000001431FD090(Object_1431FD090*, void*);   // 0x00000001431FD090
void* sub_00000001432028D0(void*, void*);   // 0x00000001432028D0
void sub_0000000143202A40(void*, void*);   // 0x0000000143202A40
void sub_00000001432064F0(FT_MemoryRec_FT*, void*, void*);   // 0x00000001432064F0

// 0x00000001431FCBA0
int sub_00000001431FCBA0(Object_1431FCBA0** pArg1)
{
    if (!pArg1)
        return 36;
    Object_1431FCBA0* pLocal1 = *pArg1;
    if (!pLocal1)
        return 35;
    Object_1431FCBA0_1* pLocal2 = pLocal1->p90;
    if (!pLocal2)
        return 34;
    Object_1431FD090* pLocal3 = pLocal2->p10;
    int nLocal4 = 0;
    void* pLocal5 = sub_00000001432028D0(&pLocal1->pA8, pArg1);
    if (pLocal5)
    {
        sub_0000000143202A40(&pLocal1->pA8, pLocal5);
        do
        {
            sub_00000001431FD090(pLocal3, pLocal5);
            pLocal5 = nullptr;
        } while (0);
        if (pLocal1->p80 == pArg1)
        {
            pLocal1->p80 = nullptr;
            if (pLocal1->pA8)
                pLocal1->p80 = pLocal1->pA8->p10;
        }
        sub_00000001432064F0((FT_MemoryRec_FT*)pLocal3, pArg1, pLocal2);
    }
    else
        nLocal4 = 36;
    return nLocal4;
}
