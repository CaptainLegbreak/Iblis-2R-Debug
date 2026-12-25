// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1450EDFB0;
struct Object_1450EDFB0_1;
struct Object_1450EDFB0_2;
struct Object_1450EDFB0_3;
struct Object_1450EDFB0_4;
struct Object_1450EDFB0_4
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1450EDFB0_3
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_1450EDFB0_2
{
    char _unk0x00[0xA8];
    int nA8;                                // 0xA8
};
struct Object_1450EDFB0_1
{
    char _unk0x00[0x17C];
    float f17C;                             // 0x17C
};
struct Object_1450EDFB0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    void* p10;                              // 0x10
};

void* sub_000000014108D9C0(void*);   // 0x000000014108D9C0
void sub_0000000145072810(void*, void*, void*, float, int, void*);   // 0x0000000145072810
void* sub_00000001450D8370(void*);   // 0x00000001450D8370
void sub_0000000145124160(void*);   // 0x0000000145124160
int sub_0000000145125BE0(void*);   // 0x0000000145125BE0

// 0x00000001450EDFB0
void sub_00000001450EDFB0(Object_1450EDFB0* pArg1, void* pArg2)
{
    if (sub_0000000145125BE0(&pArg1->n00) == 1)
        return;
    sub_0000000145124160(pArg1->p10);
    float fLocal1 = ((Object_1450EDFB0_1*)sub_00000001450D8370(&pArg1->n00))->f17C;
    void* pLocal2 = pArg1->p10;
    int nLocal3 = ((Object_1450EDFB0_2*)sub_00000001450D8370(&pArg1->n00))->nA8;
    int nLocal4 = nLocal3;
    int nLocal5 = nLocal4;
    int nLocal6 = nLocal5;
    float fLocal7 = *(float*)sub_000000014108D9C0(&fLocal1);
    void* pLocal8 = &((Object_1450EDFB0_3*)sub_00000001450D8370(&pArg1->n00))->n30;
    void* pLocal9 = &((Object_1450EDFB0_4*)sub_00000001450D8370(&pArg1->n00))->n08;
    sub_0000000145072810(pArg2, pLocal9, pLocal8, fLocal7, nLocal6, pLocal2);
}
