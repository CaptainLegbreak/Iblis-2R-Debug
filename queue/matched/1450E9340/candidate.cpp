// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1450E9340;
struct Object_1450E9340_1;
struct Object_1450E9340_2;
struct Object_1450E9340_3;
struct Object_1450E9340_4;
struct Object_1450E9340_4
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1450E9340_3
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_1450E9340_2
{
    char _unk0x00[0xA8];
    int nA8;                                // 0xA8
};
struct Object_1450E9340_1
{
    char _unk0x00[0x17A];
    unsigned char n17A;                     // 0x17A
};
struct Object_1450E9340
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    void* p10;                              // 0x10
};

short sub_0000000141977950(void*);   // 0x0000000141977950
void sub_0000000145074700(void*, void*, void*, short, int, void*);   // 0x0000000145074700
void* sub_000000014509F260(void*);   // 0x000000014509F260
void* sub_00000001450D83F0(void*);   // 0x00000001450D83F0
void sub_00000001451242A0(void*);   // 0x00000001451242A0
int sub_0000000145125D60(void*);   // 0x0000000145125D60

// 0x00000001450E9340
void sub_00000001450E9340(Object_1450E9340* pArg1, void* pArg2)
{
    if (sub_0000000145125D60(&pArg1->n00) == 1)
        return;
    sub_00000001451242A0(pArg1->p10);
    short nLocal1 = sub_0000000141977950(&((Object_1450E9340_1*)sub_00000001450D83F0(&pArg1->n00))->n17A);
    void* pLocal2 = pArg1->p10;
    int nLocal3 = ((Object_1450E9340_2*)sub_00000001450D83F0(&pArg1->n00))->nA8;
    int nLocal4 = nLocal3;
    int nLocal5 = nLocal4;
    int nLocal6 = nLocal5;
    short nLocal7 = *(short*)sub_000000014509F260(&nLocal1);
    void* pLocal8 = &((Object_1450E9340_3*)sub_00000001450D83F0(&pArg1->n00))->n30;
    void* pLocal9 = &((Object_1450E9340_4*)sub_00000001450D83F0(&pArg1->n00))->n08;
    sub_0000000145074700(pArg2, pLocal9, pLocal8, nLocal7, nLocal6, pLocal2);
}
