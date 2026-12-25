// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FC4C30;
struct Object_140FC4C30_1;
struct Object_140FC4C30_2;
struct Object_140FC4C30_3;
struct Object_140FC4C30_4;
struct Object_140FC4C30_5;
struct Object_140FF86F0_Arg3;
struct Object_140FF86F0_Arg3
{
    char _unk0x00[0x18];
};
struct Object_140FC4C30_5
{
    void* _unk0x00[3];
};
struct Object_140FC4C30_4
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_140FC4C30_3
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_140FC4C30_2
{
    void* _unk0x00[3];
};
struct Object_140FC4C30_1
{
    void* _unk0x00[3];
};
struct Object_140FC4C30
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    void* p10;                              // 0x10
    char _unk0x18[0x20];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x202EF];
    int n20328;                             // 0x20328
};

bool sub_0000000140FC66F0(void*);   // 0x0000000140FC66F0
bool sub_0000000140FE96F0(void*, void*);   // 0x0000000140FE96F0
void* sub_0000000140FE9F00(void*);   // 0x0000000140FE9F00
void* sub_0000000140FF7100(void*, void*);   // 0x0000000140FF7100
void* sub_0000000140FF86F0(void*, void*, Object_140FF86F0_Arg3);   // 0x0000000140FF86F0
void* sub_0000000140FF9D10(void*, void*, void*);   // 0x0000000140FF9D10

// 0x0000000140FC4C30
void sub_0000000140FC4C30(Object_140FC4C30* pArg1, void* pArg2, void* pArg3)
{
    if (sub_0000000140FC66F0((char*)pArg1 - 8))
        return;
    if (!pArg3)
        return;
    if (pArg1->n0C != 3)
        return;
    void* pLocal1 = &pArg1->n38;
    Object_140FC4C30_1 tLocal2;
    sub_0000000140FF9D10(pLocal1, &tLocal2, &pArg2);
    void* pLocal3 = &pArg1->n38;
    Object_140FC4C30_2 tLocal4;
    if (sub_0000000140FE96F0(&tLocal2, sub_0000000140FF7100(pLocal3, &tLocal4)))
        return;
    if (((Object_140FC4C30_3*)sub_0000000140FE9F00(&tLocal2))->n08 == 1 || ((Object_140FC4C30_4*)sub_0000000140FE9F00(&tLocal2))->n08 == 3)
    {
        pArg1->p10 = pArg3;
        pArg1->n20328 = 1;
    }
    void* pLocal5 = &pArg1->n38;
    Object_140FC4C30_1 tLocal6;
    tLocal6 = tLocal2;
    Object_140FC4C30_5 tLocal7;
    sub_0000000140FF86F0(pLocal5, &tLocal7, *(Object_140FF86F0_Arg3*)(&tLocal6));
}
