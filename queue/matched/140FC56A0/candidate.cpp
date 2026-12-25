// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FC56A0;
struct Object_140FC56A0_1;
struct Object_140FC56A0_2;
struct Object_140FC56A0_3;
struct Object_140FC6600;
struct Object_140FC56A0_3
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_140FC56A0_2
{
    void* _unk0x00[3];
};
struct Object_140FC56A0_1
{
    void* _unk0x00[3];
};
struct Object_140FC56A0
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};

void sub_0000000140FC6450(void*);   // 0x0000000140FC6450
bool sub_0000000140FC6600(Object_140FC6600*);   // 0x0000000140FC6600
bool sub_0000000140FE96F0(void*, void*);   // 0x0000000140FE96F0
void* sub_0000000140FE9F00(void*);   // 0x0000000140FE9F00
void* sub_0000000140FF7100(void*, void*);   // 0x0000000140FF7100
void* sub_0000000140FF9D10(void*, void*, void*);   // 0x0000000140FF9D10

// 0x0000000140FC56A0
void sub_0000000140FC56A0(Object_140FC56A0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n38;
    Object_140FC56A0_1 tLocal2;
    sub_0000000140FF9D10(pLocal1, &tLocal2, &pArg2);
    void* pLocal3 = &pArg1->n38;
    Object_140FC56A0_2 tLocal4;
    if (sub_0000000140FE96F0(&tLocal2, sub_0000000140FF7100(pLocal3, &tLocal4)))
        return;
    if (((Object_140FC56A0_3*)sub_0000000140FE9F00(&tLocal2))->n08 != 1)
        return;
    if (sub_0000000140FC6600((Object_140FC6600*)((char*)pArg1 - 8)))
        sub_0000000140FC6450((char*)pArg1 - 8);
}
