// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140345970;
struct Object_1419752B0;
struct Object_1419752B0_1;
struct Object_1419752B0_1
{
    char _unk0x00[0x18];
};
struct Object_1419752B0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x197];
    unsigned char n1A0;                     // 0x1A0
    char _unk0x1A1[0x7];
    unsigned char n1A8;                     // 0x1A8
};
struct Object_140345970
{
    void* _unk0x00[3];
};

bool sub_000000014033ABD0(void*, unsigned char);   // 0x000000014033ABD0
void* sub_00000001403454F0(void*);   // 0x00000001403454F0
void sub_0000000140345970(Object_140345970*);   // 0x0000000140345970
void* sub_0000000140345AC0(void*, void*);   // 0x0000000140345AC0
void sub_0000000140348090(void*);   // 0x0000000140348090
void* sub_0000000140357540(void*);   // 0x0000000140357540
void sub_00000001419753B0(void*);   // 0x00000001419753B0
void sub_00000001419759A0(void*);   // 0x00000001419759A0
void sub_0000000141978710(void*);   // 0x0000000141978710
void* sub_00000001419792B0(void*);   // 0x00000001419792B0
void* sub_00000001419794B0(void*);   // 0x00000001419794B0
void sub_0000000141979B20(void*, void*);   // 0x0000000141979B20

// 0x00000001419752B0
void sub_00000001419752B0(Object_1419752B0* pArg1)
{
    sub_00000001419753B0(pArg1);
    sub_000000014033ABD0(&pArg1->n00, 1);
    sub_00000001419759A0(sub_0000000140357540(&pArg1->n1A0));
    void* pLocal1 = &pArg1->n08;
    Object_1419752B0_1* pLocal2 = (Object_1419752B0_1*)sub_00000001419792B0(pLocal1);
    for (Object_1419752B0_1* pLocal3 = (Object_1419752B0_1*)sub_00000001419794B0(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_1419752B0_1* pLocal4 = pLocal2;
        sub_0000000140348090(pLocal4);
        Object_140345970 tLocal5;
        sub_0000000140345AC0(pLocal4, sub_00000001403454F0(&tLocal5));
        sub_0000000140345970(&tLocal5);
    }
    void* pLocal6 = &pArg1->n1A0;
    sub_0000000141979B20(pLocal6, nullptr);
    sub_0000000141978710(&pArg1->n1A8);
}
