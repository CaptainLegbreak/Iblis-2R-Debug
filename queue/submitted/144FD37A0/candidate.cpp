// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144FD37A0;
struct Object_144FD37A0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x13F];
    unsigned char n150;                     // 0x150
};

void* sub_0000000144FD5CA0(void*, void*, void*, void*);   // 0x0000000144FD5CA0
void* sub_0000000144FF1C90(void*);   // 0x0000000144FF1C90
void* sub_0000000144FF1D20(void*);   // 0x0000000144FF1D20
void* sub_0000000144FF1D70(void*);   // 0x0000000144FF1D70
void* sub_0000000145013D20(void*, void*);   // 0x0000000145013D20

// 0x0000000144FD37A0
void* sub_0000000144FD37A0(Object_144FD37A0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = &pArg1->n10;
    void* pLocal2 = sub_0000000144FF1D70(pArg4);
    void* pLocal3 = sub_0000000144FF1D20(pArg3);
    void* pLocal4 = sub_0000000144FF1C90(pArg2);
    void* pLocal5 = sub_0000000144FD5CA0(pLocal1, pLocal4, pLocal3, pLocal2);
    void* pLocal6 = &pArg1->n150;
    void* pLocal7 = (void*)-3742139170834780580LL;
    *(void**)sub_0000000145013D20(pLocal6, &pLocal7) = pLocal5;
    return pLocal5;
}
