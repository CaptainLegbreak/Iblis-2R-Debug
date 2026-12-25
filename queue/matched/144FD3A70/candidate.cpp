// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144FD3A70;
struct Object_144FD3A70
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x13F];
    unsigned char n150;                     // 0x150
};

void* sub_0000000144FD6AC0(void*, void*, void*, void*, void*, void*, void*, void*, void*);   // 0x0000000144FD6AC0
void* sub_0000000144FF1C70(void*);   // 0x0000000144FF1C70
void* sub_0000000144FF1C90(void*);   // 0x0000000144FF1C90
void* sub_0000000144FF1CB0(void*);   // 0x0000000144FF1CB0
void* sub_0000000144FF1D50(void*);   // 0x0000000144FF1D50
void* sub_0000000144FF1D70(void*);   // 0x0000000144FF1D70
void* sub_0000000144FF1D90(void*);   // 0x0000000144FF1D90
void* sub_0000000144FF1E50(void*);   // 0x0000000144FF1E50
void* sub_0000000144FF1E90(void*);   // 0x0000000144FF1E90
void* sub_0000000145013D20(void*, void*);   // 0x0000000145013D20
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000144FD3A70
void* sub_0000000144FD3A70(Object_144FD3A70* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9)
{
    void* pLocal1 = &pArg1->n10;
    void* pLocal2 = sub_0000000144FF1E90(pArg9);
    void* pLocal3 = sub_0000000144FF1C70(pArg8);
    void* pLocal4 = sub_0000000144FF1D70(pArg7);
    void* pLocal5 = sub_0000000144FF1D90(pArg6);
    void* pLocal6 = sub_0000000144FF1D50(pArg5);
    void* pLocal7 = sub_0000000144FF1CB0(pArg4);
    void* pLocal8 = sub_0000000144FF1C90(pArg3);
    void* pLocal9 = sub_0000000144FF1E50(pArg2);
    void* pLocal10 = sub_0000000144FD6AC0(pLocal1, pLocal9, pLocal8, pLocal7, pLocal6, pLocal5, pLocal4, pLocal3, pLocal2);
    void* pLocal11 = &pArg1->n150;
    void* pLocal12 = (void*)0x5A28C7A0C4541827;
    *(void**)sub_0000000145013D20(pLocal11, &pLocal12) = pLocal10;
    return pLocal10;
}
