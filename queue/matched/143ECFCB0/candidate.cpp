// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143ECFCB0;
struct Object_143ECFCB0
{
    void* p00;                              // 0x00
    char _unk0x08[0x198];
    int n1A0;                               // 0x1A0
    unsigned char n1A4;                     // 0x1A4
    char _unk0x1A5[0x3];
    int n1A8;                               // 0x1A8
    char _unk0x1AC[0x4];
    unsigned char n1B0;                     // 0x1B0
    char _unk0x1B1[0x18F];
    unsigned char n340;                     // 0x340
    char _unk0x341[0x1F];
    unsigned char n360;                     // 0x360
    char _unk0x361[0x4F];
    unsigned char n3B0;                     // 0x3B0
    char _unk0x3B1[0x4F];
    unsigned char n400;                     // 0x400
};

extern char g_00000001489B13B0[];   // 0x00000001489B13B0
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* InlineString16(void*);   // 0x0000000140339830
void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_000000014162A850(void*, void*, void*);   // 0x000000014162A850
void* sub_0000000143ECFC30(void*);   // 0x0000000143ECFC30
void* sub_0000000143ECFE30(void*, void*, void*);   // 0x0000000143ECFE30

// 0x0000000143ECFCB0
void* sub_0000000143ECFCB0(Object_143ECFCB0* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000143ECFE30(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489B13B0;
    pArg1->n1A0 = 3;
    pArg1->n1A4 = 0;
    pArg1->n1A8 = 0;
    VectorConstructorIterator(&pArg1->n1B0, 40, 10, (void(*)(void*))(void*)InlineString16);
    sub_0000000143ECFC30(&pArg1->n340);
    void* pLocal1 = &pArg1->n360;
    unsigned char nLocal2;
    sub_000000014162A850(pLocal1, (void*)"ChronicleUniquesListPanel", sub_0000000140335370(&nLocal2));
    void* pLocal3 = &pArg1->n3B0;
    unsigned char nLocal4;
    sub_000000014162A850(pLocal3, (void*)"ChronicleRunewordsListPanel", sub_0000000140335370(&nLocal4));
    void* pLocal5 = &pArg1->n400;
    unsigned char nLocal6;
    sub_000000014162A850(pLocal5, (void*)"ChronicleSetsListPanel", sub_0000000140335370(&nLocal6));
    return pArg1;
}
