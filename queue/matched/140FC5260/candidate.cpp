// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FC5260;
struct Object_140FC5260_1;
struct Object_140FC5260_2;
struct Object_140FC5260_3;
struct Object_140FC5260_3
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_140FC5260_2
{
    void* _unk0x00[4];
};
struct Object_140FC5260_1
{
    void* _unk0x00[3];
};
struct Object_140FC5260
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x20];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x2AF];
    unsigned char n2E8;                     // 0x2E8
};

void sub_0000000140FC6450(void*);   // 0x0000000140FC6450
bool sub_0000000140FC6630(void*, void*);   // 0x0000000140FC6630
bool sub_0000000140FE96F0(void*, void*);   // 0x0000000140FE96F0
void* sub_0000000140FE9F00(void*);   // 0x0000000140FE9F00
void* sub_0000000140FF7100(void*, void*);   // 0x0000000140FF7100
void* sub_0000000140FF9D10(void*, void*, void*);   // 0x0000000140FF9D10

// 0x0000000140FC5260
void sub_0000000140FC5260(Object_140FC5260* pArg1, void* pArg2)
{
    void* pLocal1 = (char*)pArg1 - 8;
    if (!sub_0000000140FC6630(pLocal1, pArg1->p10))
        return;
    if (!pArg1->n2E8)
        return;
    void* pLocal2 = &pArg1->n38;
    Object_140FC5260_1 tLocal3;
    sub_0000000140FF9D10(pLocal2, &tLocal3, &pArg2);
    void* pLocal4 = &pArg1->n38;
    Object_140FC5260_2 tLocal5;
    if (sub_0000000140FE96F0(&tLocal3, sub_0000000140FF7100(pLocal4, &tLocal5)))
        return;
    if (((Object_140FC5260_3*)sub_0000000140FE9F00(&tLocal3))->n08 == 2)
        sub_0000000140FC6450((char*)pArg1 - 8);
}
