// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145328AE0;
struct Object_145328AE0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x13F];
    unsigned char n150;                     // 0x150
};

void* sub_0000000144FF1C70(void*);   // 0x0000000144FF1C70
void* sub_0000000144FF1D70(void*);   // 0x0000000144FF1D70
void* sub_0000000144FF1DB0(void*);   // 0x0000000144FF1DB0
void* sub_0000000144FF1E50(void*);   // 0x0000000144FF1E50
void* sub_0000000145013D20(void*, void*);   // 0x0000000145013D20
void* sub_0000000145328DB0(void*, void*, void*, void*, void*, void*);   // 0x0000000145328DB0
void* sub_0000000145329EA0(void*);   // 0x0000000145329EA0

// 0x0000000145328AE0
void* sub_0000000145328AE0(Object_145328AE0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    void* pLocal1 = &pArg1->n10;
    void* pLocal2 = sub_0000000144FF1DB0(pArg6);
    void* pLocal3 = sub_0000000144FF1C70(pArg5);
    void* pLocal4 = sub_0000000144FF1D70(pArg4);
    void* pLocal5 = sub_0000000145329EA0(pArg3);
    void* pLocal6 = sub_0000000144FF1E50(pArg2);
    void* pLocal7 = sub_0000000145328DB0(pLocal1, pLocal6, pLocal5, pLocal4, pLocal3, pLocal2);
    void* pLocal8 = &pArg1->n150;
    void* pLocal9 = (void*)0x3D6E4199C48BE8E3;
    *(void**)sub_0000000145013D20(pLocal8, &pLocal9) = pLocal7;
    return pLocal7;
}
