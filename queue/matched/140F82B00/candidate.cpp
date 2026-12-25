// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F82B00;
struct Object_140F82B00_1;
struct String_1400357E0;
struct View_140488DA0;
struct View_140493180;
struct Object_140F82B00_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x57];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x97];
    int nF0;                                // 0xF0
    char _unk0xF4[0x4];
    void* pF8;                              // 0xF8
    void* p100;                             // 0x100
    unsigned char n108;                     // 0x108
    unsigned char n109;                     // 0x109
    char _unk0x10A[0x2];
    int n10C;                               // 0x10C
    unsigned char n110;                     // 0x110
};
struct Object_140F82B00
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x57];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x97];
    int nF0;                                // 0xF0
    char _unk0xF4[0x4];
    void* pF8;                              // 0xF8
    void* p100;                             // 0x100
    unsigned char n108;                     // 0x108
    unsigned char n109;                     // 0x109
    char _unk0x10A[0x2];
    int n10C;                               // 0x10C
    unsigned char n110;                     // 0x110
};

String_1400357E0* sub_0000000140F82550(String_1400357E0*, View_140488DA0 const*);   // 0x0000000140F82550
String_1400357E0* sub_0000000140F82600(String_1400357E0*, View_140493180 const*);   // 0x0000000140F82600
void* sub_0000000140F82690(void*, void*);   // 0x0000000140F82690

// 0x0000000140F82B00
void* sub_0000000140F82B00(Object_140F82B00* pArg1, Object_140F82B00_1* pArg2)
{
    sub_0000000140F82550((String_1400357E0*)(&pArg1->n00), (View_140488DA0 const*)(&pArg2->n00));
    sub_0000000140F82600((String_1400357E0*)(&pArg1->n58), (View_140493180 const*)(&pArg2->n58));
    pArg1->nF0 = pArg2->nF0;
    pArg1->pF8 = pArg2->pF8;
    pArg1->p100 = pArg2->p100;
    pArg1->n108 = pArg2->n108;
    pArg1->n109 = pArg2->n109;
    pArg1->n10C = pArg2->n10C;
    sub_0000000140F82690(&pArg1->n110, &pArg2->n110);
    return pArg1;
}
