// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144FD4030;
struct Object_144FD4030
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x13F];
    unsigned char n150;                     // 0x150
};

void* sub_0000000144FD7BC0(void*, void*, void*, void*, void*);   // 0x0000000144FD7BC0
void* sub_0000000144FF1C70(void*);   // 0x0000000144FF1C70
void* sub_0000000144FF1C90(void*);   // 0x0000000144FF1C90
void* sub_0000000144FF1D20(void*);   // 0x0000000144FF1D20
void* sub_0000000144FF1E50(void*);   // 0x0000000144FF1E50
void* sub_0000000145013D20(void*, void*);   // 0x0000000145013D20

// 0x0000000144FD4030
void* sub_0000000144FD4030(Object_144FD4030* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = &pArg1->n10;
    void* pLocal2 = sub_0000000144FF1D20(pArg5);
    void* pLocal3 = sub_0000000144FF1C70(pArg4);
    void* pLocal4 = sub_0000000144FF1C90(pArg3);
    void* pLocal5 = sub_0000000144FF1E50(pArg2);
    void* pLocal6 = sub_0000000144FD7BC0(pLocal1, pLocal5, pLocal4, pLocal3, pLocal2);
    void* pLocal7 = &pArg1->n150;
    void* pLocal8 = (void*)-4490462012454860567LL;
    *(void**)sub_0000000145013D20(pLocal7, &pLocal8) = pLocal6;
    return pLocal6;
}
