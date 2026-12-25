// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1450ED900;
struct Object_1450ED900_1;
struct Object_1450ED900_2;
struct Object_1450ED900_3;
struct Object_1450ED900_4;
struct Object_1450ED900_4
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1450ED900_3
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_1450ED900_2
{
    char _unk0x00[0xA8];
    int nA8;                                // 0xA8
};
struct Object_1450ED900_1
{
    char _unk0x00[0x17C];
    unsigned char n17C;                     // 0x17C
};
struct Object_1450ED900
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    void* p10;                              // 0x10
};

void* sub_0000000141265260(void*);   // 0x0000000141265260
int sub_0000000142A22140(void*);   // 0x0000000142A22140
void sub_0000000145075680(void*, void*, void*, int, int, void*);   // 0x0000000145075680
void* sub_00000001450D8430(void*);   // 0x00000001450D8430
void sub_0000000145124340(void*);   // 0x0000000145124340
int sub_0000000145125E20(void*);   // 0x0000000145125E20

// 0x00000001450ED900
void sub_00000001450ED900(Object_1450ED900* pArg1, void* pArg2)
{
    if (sub_0000000145125E20(&pArg1->n00) == 1)
        return;
    sub_0000000145124340(pArg1->p10);
    int nLocal1 = sub_0000000142A22140(&((Object_1450ED900_1*)sub_00000001450D8430(&pArg1->n00))->n17C);
    void* pLocal2 = pArg1->p10;
    int nLocal3 = ((Object_1450ED900_2*)sub_00000001450D8430(&pArg1->n00))->nA8;
    int nLocal4 = nLocal3;
    int nLocal5 = nLocal4;
    int nLocal6 = nLocal5;
    int nLocal7 = *(int*)sub_0000000141265260(&nLocal1);
    void* pLocal8 = &((Object_1450ED900_3*)sub_00000001450D8430(&pArg1->n00))->n30;
    void* pLocal9 = &((Object_1450ED900_4*)sub_00000001450D8430(&pArg1->n00))->n08;
    sub_0000000145075680(pArg2, pLocal9, pLocal8, nLocal7, nLocal6, pLocal2);
}
