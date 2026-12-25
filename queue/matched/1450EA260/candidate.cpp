// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1450EA260;
struct Object_1450EA260_1;
struct Object_1450EA260_2;
struct Object_1450EA260_3;
struct Object_1450EA260_4;
struct Object_1450EA260_4
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1450EA260_3
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_1450EA260_2
{
    char _unk0x00[0xA8];
    int nA8;                                // 0xA8
};
struct Object_1450EA260_1
{
    char _unk0x00[0x180];
    unsigned char n180;                     // 0x180
};
struct Object_1450EA260
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    void* p10;                              // 0x10
};

void sub_0000000145076DC0(void*, void*, void*, double, int, void*);   // 0x0000000145076DC0
void* sub_000000014509F280(void*);   // 0x000000014509F280
double sub_00000001450D7A40(void*);   // 0x00000001450D7A40
void* sub_00000001450D8490(void*);   // 0x00000001450D8490
void sub_0000000145124430(void*);   // 0x0000000145124430
int sub_0000000145125F40(void*);   // 0x0000000145125F40

// 0x00000001450EA260
void sub_00000001450EA260(Object_1450EA260* pArg1, void* pArg2)
{
    if (sub_0000000145125F40(&pArg1->n00) == 1)
        return;
    sub_0000000145124430(pArg1->p10);
    double dLocal1 = sub_00000001450D7A40(&((Object_1450EA260_1*)sub_00000001450D8490(&pArg1->n00))->n180);
    void* pLocal2 = pArg1->p10;
    int nLocal3 = ((Object_1450EA260_2*)sub_00000001450D8490(&pArg1->n00))->nA8;
    int nLocal4 = nLocal3;
    int nLocal5 = nLocal4;
    int nLocal6 = nLocal5;
    double dLocal7 = *(double*)sub_000000014509F280(&dLocal1);
    void* pLocal8 = &((Object_1450EA260_3*)sub_00000001450D8490(&pArg1->n00))->n30;
    void* pLocal9 = &((Object_1450EA260_4*)sub_00000001450D8490(&pArg1->n00))->n08;
    sub_0000000145076DC0(pArg2, pLocal9, pLocal8, dLocal7, nLocal6, pLocal2);
}
