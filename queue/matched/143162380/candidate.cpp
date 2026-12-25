// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143162380;
struct Object_143162380
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xD7];
    unsigned char nF8;                      // 0xF8
    char _unk0xF9[0x57];
    unsigned char n150;                     // 0x150
    char _unk0x151[0x57];
    unsigned char n1A8;                     // 0x1A8
    char _unk0x1A9[0x57];
    unsigned char n200;                     // 0x200
    char _unk0x201[0x1F];
    int n220;                               // 0x220
};

void* sub_0000000142C86F30(void*, void*);   // 0x0000000142C86F30
void* sub_0000000143161880(void*);   // 0x0000000143161880
void* sub_0000000143161910(void*);   // 0x0000000143161910
void* sub_00000001431619A0(void*);   // 0x00000001431619A0
void* sub_0000000143161F80(void*);   // 0x0000000143161F80

// 0x0000000143162380
void* sub_0000000143162380(Object_143162380* pArg1)
{
    void* pLocal1 = &pArg1->n08;
    sub_0000000142C86F30(pLocal1, nullptr);
    void* pLocal2 = &pArg1->n10;
    sub_0000000142C86F30(pLocal2, nullptr);
    void* pLocal3 = &pArg1->n18;
    sub_0000000142C86F30(pLocal3, nullptr);
    sub_00000001431619A0(&pArg1->n20);
    sub_0000000143161880(&pArg1->nF8);
    sub_0000000143161910(&pArg1->n150);
    sub_0000000143161910(&pArg1->n1A8);
    sub_0000000143161F80(&pArg1->n200);
    pArg1->n220 = 0;
    return pArg1;
}
