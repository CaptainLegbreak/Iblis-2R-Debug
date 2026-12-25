// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143653BF0_Arg1;
struct Object_143655F00;
struct Object_143655F00_1;
struct Object_143653BF0_Arg1
{
    char _unk0x00[0x10];
};
struct Object_143655F00_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x17];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x17];
    unsigned char n40;                      // 0x40
};
struct Object_143655F00
{
    int n00;                                // 0x00
    unsigned int n04;                       // 0x04
    char _unk0x08[0x4];
};

void* sub_0000000143636CD0(void*);   // 0x0000000143636CD0
void* sub_0000000143636DB0(void*);   // 0x0000000143636DB0
int sub_0000000143653BF0(Object_143653BF0_Arg1);   // 0x0000000143653BF0
bool sub_00000001436548D0(void*);   // 0x00000001436548D0
void* sub_000000014365A580(void*, void*, int);   // 0x000000014365A580

// 0x0000000143655F00
void sub_0000000143655F00(Object_143655F00_1* pArg1, void* pArg2)
{
    if (sub_00000001436548D0(pArg2))
        return;
    unsigned int nLocal1 = sub_0000000143653BF0(*(Object_143653BF0_Arg1*)pArg2);
    Object_143655F00* pLocal2 = (Object_143655F00*)((char*)sub_0000000143636DB0(pArg2) - 12);
    while ((void*)pLocal2 != (void*)sub_0000000143636CD0(pArg2) && pLocal2->n04 > nLocal1)
    {
        --pLocal2;
    }
    ++pLocal2;
    void* pLocal3 = &pArg1->n40;
    sub_000000014365A580(pLocal3, pLocal2, (int)((Object_143655F00*)sub_0000000143636DB0(pArg2) - pLocal2));
    unsigned int nLocal4 = 0;
    for (Object_143655F00* pLocal5 = (Object_143655F00*)sub_0000000143636CD0(pArg2); pLocal5 != pLocal2; ++pLocal5)
    {
        nLocal4 += pLocal5->n04;
    }
    Object_143655F00* pLocal6 = (Object_143655F00*)sub_0000000143636CD0(pArg2);
    while (pLocal6 != pLocal2)
    {
        if (pLocal6->n00 + pLocal6->n04 >= nLocal4)
            break;
        ++pLocal6;
    }
    void* pLocal7 = &pArg1->n10;
    int nLocal8 = (int)(pLocal6 - (Object_143655F00*)sub_0000000143636CD0(pArg2));
    void* pLocal9 = sub_0000000143636CD0(pArg2);
    sub_000000014365A580(pLocal7, pLocal9, nLocal8);
    void* pLocal10 = &pArg1->n28;
    sub_000000014365A580(pLocal10, pLocal6, (int)(pLocal2 - pLocal6));
}
