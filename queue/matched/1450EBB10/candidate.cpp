// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1450EBB10;
struct Object_1450EBB10_1;
struct Object_1450EBB10_2;
struct Object_1450EBB10_3;
struct Object_1450EBB10_4;
struct Object_1450EBB10_4
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1450EBB10_3
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_1450EBB10_2
{
    char _unk0x00[0xA8];
    int nA8;                                // 0xA8
};
struct Object_1450EBB10_1
{
    char _unk0x00[0x17A];
    short n17A;                             // 0x17A
};
struct Object_1450EBB10
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    void* p10;                              // 0x10
};

void sub_0000000145070920(void*, void*, void*, short, int, void*);   // 0x0000000145070920
void* sub_000000014509F260(void*);   // 0x000000014509F260
void* sub_00000001450D82F0(void*);   // 0x00000001450D82F0
void sub_0000000145124020(void*);   // 0x0000000145124020
int sub_0000000145125A60(void*);   // 0x0000000145125A60

// 0x00000001450EBB10
void sub_00000001450EBB10(Object_1450EBB10* pArg1, void* pArg2)
{
    if (sub_0000000145125A60(&pArg1->n00) == 1)
        return;
    sub_0000000145124020(pArg1->p10);
    short nLocal1 = ((Object_1450EBB10_1*)sub_00000001450D82F0(&pArg1->n00))->n17A;
    void* pLocal2 = pArg1->p10;
    int nLocal3 = ((Object_1450EBB10_2*)sub_00000001450D82F0(&pArg1->n00))->nA8;
    int nLocal4 = nLocal3;
    int nLocal5 = nLocal4;
    int nLocal6 = nLocal5;
    short nLocal7 = *(short*)sub_000000014509F260(&nLocal1);
    void* pLocal8 = &((Object_1450EBB10_3*)sub_00000001450D82F0(&pArg1->n00))->n30;
    void* pLocal9 = &((Object_1450EBB10_4*)sub_00000001450D82F0(&pArg1->n00))->n08;
    sub_0000000145070920(pArg2, pLocal9, pLocal8, nLocal7, nLocal6, pLocal2);
}
