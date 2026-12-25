// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140513000;
struct Object_140513000_1;
struct Object_14073D6A0;
struct Object_140513000_1
{
    void* _unk0x00[2];
};
struct Object_140513000
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x7];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x47];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x2F];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x2F];
    unsigned char nD0;                      // 0xD0
};

void* sub_0000000140512880();   // 0x0000000140512880
void* sub_00000001405135B0(void*, void*, int);   // 0x00000001405135B0
void* sub_0000000140518B70(void*, void*);   // 0x0000000140518B70
void sub_000000014073D6A0(Object_14073D6A0*, void*);   // 0x000000014073D6A0

// 0x0000000140513000
void sub_0000000140513000(void* pArg1, int nArg2)
{
    void* pLocal1 = sub_0000000140512880();
    void* pLocal2 = pLocal1;
    Object_140513000* pLocal3 = (Object_140513000*)sub_0000000140518B70(pLocal2, (void*)(unsigned long long)(unsigned int)nArg2);
    Object_14073D6A0* pLocal4 = (Object_14073D6A0*)(&pLocal3->n70);
    sub_000000014073D6A0(pLocal4, &pLocal3->n20);
    Object_14073D6A0* pLocal5 = (Object_14073D6A0*)(&pLocal3->nA0);
    sub_000000014073D6A0(pLocal5, &pLocal3->n28);
    Object_14073D6A0* pLocal6 = (Object_14073D6A0*)(&pLocal3->nD0);
    Object_140513000_1 tLocal7;
    sub_000000014073D6A0(pLocal6, sub_00000001405135B0(pArg1, &tLocal7, nArg2));
}
