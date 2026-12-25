// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144FD4750;
struct Object_144FD4750
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x13F];
    unsigned char n150;                     // 0x150
};

void* sub_0000000144FD8E00(void*, void*, void*, void*, void*, void*, void*);   // 0x0000000144FD8E00
void* sub_0000000144FF1C90(void*);   // 0x0000000144FF1C90
void* sub_0000000144FF1CB0(void*);   // 0x0000000144FF1CB0
void* sub_0000000144FF1D70(void*);   // 0x0000000144FF1D70
void* sub_0000000144FF1D90(void*);   // 0x0000000144FF1D90
void* sub_0000000144FF1DB0(void*);   // 0x0000000144FF1DB0
void* sub_0000000144FF1E50(void*);   // 0x0000000144FF1E50
void* sub_0000000145013D20(void*, void*);   // 0x0000000145013D20

// 0x0000000144FD4750
void* sub_0000000144FD4750(Object_144FD4750* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7)
{
    void* pLocal1 = &pArg1->n10;
    void* pLocal2 = sub_0000000144FF1DB0(pArg7);
    void* pLocal3 = sub_0000000144FF1D90(pArg6);
    void* pLocal4 = sub_0000000144FF1D70(pArg5);
    void* pLocal5 = sub_0000000144FF1CB0(pArg4);
    void* pLocal6 = sub_0000000144FF1C90(pArg3);
    void* pLocal7 = sub_0000000144FF1E50(pArg2);
    void* pLocal8 = sub_0000000144FD8E00(pLocal1, pLocal7, pLocal6, pLocal5, pLocal4, pLocal3, pLocal2);
    void* pLocal9 = &pArg1->n150;
    void* pLocal10 = (void*)0x57C163B263A4EA62;
    *(void**)sub_0000000145013D20(pLocal9, &pLocal10) = pLocal8;
    return pLocal8;
}
