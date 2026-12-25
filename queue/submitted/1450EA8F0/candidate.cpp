// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1450EA8F0;
struct Object_1450EA8F0_1;
struct Object_1450EA8F0_2;
struct Object_1450EA8F0_3;
struct Object_1450EA8F0_4;
struct Object_1450EA8F0_4
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1450EA8F0_3
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_1450EA8F0_2
{
    char _unk0x00[0xA8];
    int nA8;                                // 0xA8
};
struct Object_1450EA8F0_1
{
    char _unk0x00[0x179];
    unsigned char n179;                     // 0x179
};
struct Object_1450EA8F0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    void* p10;                              // 0x10
};

bool sub_000000014033AD00(void*);   // 0x000000014033AD00
void* sub_000000014108DB30(void*);   // 0x000000014108DB30
void sub_0000000145078CA0(void*, void*, void*, unsigned char, int, void*);   // 0x0000000145078CA0
void* sub_00000001450D8510(void*);   // 0x00000001450D8510
void sub_0000000145124570(void*);   // 0x0000000145124570
int sub_00000001451260C0(void*);   // 0x00000001451260C0

// 0x00000001450EA8F0
void sub_00000001450EA8F0(Object_1450EA8F0* pArg1, void* pArg2)
{
    if (sub_00000001451260C0(&pArg1->n00) == 1)
        return;
    sub_0000000145124570(pArg1->p10);
    bool bLocal1 = sub_000000014033AD00(&((Object_1450EA8F0_1*)sub_00000001450D8510(&pArg1->n00))->n179);
    void* pLocal2 = pArg1->p10;
    int nLocal3 = ((Object_1450EA8F0_2*)sub_00000001450D8510(&pArg1->n00))->nA8;
    int nLocal4 = nLocal3;
    int nLocal5 = nLocal4;
    int nLocal6 = nLocal5;
    unsigned char nLocal7 = *(unsigned char*)sub_000000014108DB30(&bLocal1);
    void* pLocal8 = &((Object_1450EA8F0_3*)sub_00000001450D8510(&pArg1->n00))->n30;
    void* pLocal9 = &((Object_1450EA8F0_4*)sub_00000001450D8510(&pArg1->n00))->n08;
    sub_0000000145078CA0(pArg2, pLocal9, pLocal8, nLocal7, nLocal6, pLocal2);
}
