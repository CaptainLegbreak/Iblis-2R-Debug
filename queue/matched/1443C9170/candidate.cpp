// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443C9170;
struct Object_1443C9170
{
    char _unk0x00[0x1B0];
    void* p1B0;                             // 0x1B0
    void* p1B8;                             // 0x1B8
};

int sub_00000001443C8AF0(void*);   // 0x00000001443C8AF0

// 0x00000001443C9170
int sub_00000001443C9170(Object_1443C9170* pArg1)
{
    void* pLocal1 = pArg1->p1B8;
    void* pLocal2 = pArg1->p1B0;
    int nLocal3 = pLocal1 ? 1 : 0;
    int nLocal4 = pLocal2 ? 1 : 0;
    if (nLocal3 != 0 && nLocal4 != 0)
    {
        int nLocal5 = !sub_00000001443C8AF0(pLocal1) ? 1 : 0;
        int nLocal6 = !sub_00000001443C8AF0(pLocal2) ? 1 : 0;
        return nLocal6 != 0 && nLocal5 != 0 ? 3 : nLocal6 == 0 && nLocal5 == 0 ? 0 : 1;
    }
    else if (nLocal3 != 0 || nLocal4 != 0)
        return (!sub_00000001443C8AF0(nLocal3 != 0 ? pLocal1 : pLocal2) ? 1 : 0) << 1;
    return 0;
}
