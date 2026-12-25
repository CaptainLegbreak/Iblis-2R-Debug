// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1450EF990;
struct Object_1450EF990_1;
struct Object_1450EF990_2;
struct Object_1450EF990_3;
struct Object_1450EF990_4;
struct Object_1450EF990_4
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1450EF990_3
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_1450EF990_2
{
    char _unk0x00[0xA8];
    int nA8;                                // 0xA8
};
struct Object_1450EF990_1
{
    char _unk0x00[0x180];
    double d180;                            // 0x180
};
struct Object_1450EF990
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    void* p10;                              // 0x10
};

void sub_0000000145072FE0(void*, void*, void*, double, int, void*);   // 0x0000000145072FE0
void* sub_000000014509F280(void*);   // 0x000000014509F280
void* sub_00000001450D8390(void*);   // 0x00000001450D8390
void sub_00000001451241B0(void*);   // 0x00000001451241B0
int sub_0000000145125C40(void*);   // 0x0000000145125C40

// 0x00000001450EF990
void sub_00000001450EF990(Object_1450EF990* pArg1, void* pArg2)
{
    if (sub_0000000145125C40(&pArg1->n00) == 1)
        return;
    sub_00000001451241B0(pArg1->p10);
    double dLocal1 = ((Object_1450EF990_1*)sub_00000001450D8390(&pArg1->n00))->d180;
    void* pLocal2 = pArg1->p10;
    int nLocal3 = ((Object_1450EF990_2*)sub_00000001450D8390(&pArg1->n00))->nA8;
    int nLocal4 = nLocal3;
    int nLocal5 = nLocal4;
    int nLocal6 = nLocal5;
    double dLocal7 = *(double*)sub_000000014509F280(&dLocal1);
    void* pLocal8 = &((Object_1450EF990_3*)sub_00000001450D8390(&pArg1->n00))->n30;
    void* pLocal9 = &((Object_1450EF990_4*)sub_00000001450D8390(&pArg1->n00))->n08;
    sub_0000000145072FE0(pArg2, pLocal9, pLocal8, dLocal7, nLocal6, pLocal2);
}
