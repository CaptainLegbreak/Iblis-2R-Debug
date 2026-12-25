// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140676C40;
struct Object_140676C40_1;
struct Object_140676C40_1
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x77];
    int n88;                                // 0x88
    int n8C;                                // 0x8C
    unsigned char n90;                      // 0x90
    char _unk0x91[0x27];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x17];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x27];
    int nF8;                                // 0xF8
};
struct Object_140676C40
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x77];
    int n88;                                // 0x88
    int n8C;                                // 0x8C
    unsigned char n90;                      // 0x90
    char _unk0x91[0x27];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x17];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x27];
    int nF8;                                // 0xF8
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void* sub_0000000140674480(void*, void*);   // 0x0000000140674480
void* Storage_14006E5A0(void*, void*);   // 0x0000000140675900
void* sub_0000000140676400(void*, void*);   // 0x0000000140676400

// 0x0000000140676C40
void* sub_0000000140676C40(Object_140676C40* pArg1, Object_140676C40_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    pArg1->n08 = pArg2->n08;
    void* pLocal1 = &pArg1->n10;
    sub_0000000140674480(pLocal1, &pArg2->n10);
    pArg1->n88 = pArg2->n88;
    pArg1->n8C = pArg2->n8C;
    void* pLocal2 = &pArg1->n90;
    sub_0000000140335390(pLocal2, &pArg2->n90);
    void* pLocal3 = &pArg1->nB8;
    sub_0000000140676400(pLocal3, &pArg2->nB8);
    void* pLocal4 = &pArg1->nD0;
    Storage_14006E5A0(pLocal4, &pArg2->nD0);
    pArg1->nF8 = pArg2->nF8;
    return pArg1;
}
