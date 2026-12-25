// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1450EDB30;
struct Object_1450EDB30_1;
struct Object_1450EDB30_2;
struct Object_1450EDB30_3;
struct Object_1450EDB30_4;
struct Object_1450EDB30_4
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1450EDB30_3
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_1450EDB30_2
{
    char _unk0x00[0xA8];
    int nA8;                                // 0xA8
};
struct Object_1450EDB30_1
{
    char _unk0x00[0x17C];
    int n17C;                               // 0x17C
};
struct Object_1450EDB30
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    void* p10;                              // 0x10
};

void sub_0000000145079460(void*, void*, void*, int, int, void*);   // 0x0000000145079460
void* sub_000000014509F2A0(void*);   // 0x000000014509F2A0
void* sub_00000001450D8530(void*);   // 0x00000001450D8530
void sub_00000001451245C0(void*);   // 0x00000001451245C0
int sub_0000000145126120(void*);   // 0x0000000145126120

// 0x00000001450EDB30
void sub_00000001450EDB30(Object_1450EDB30* pArg1, void* pArg2)
{
    if (sub_0000000145126120(&pArg1->n00) == 1)
        return;
    sub_00000001451245C0(pArg1->p10);
    int nLocal1 = ((Object_1450EDB30_1*)sub_00000001450D8530(&pArg1->n00))->n17C;
    void* pLocal2 = pArg1->p10;
    int nLocal3 = ((Object_1450EDB30_2*)sub_00000001450D8530(&pArg1->n00))->nA8;
    int nLocal4 = nLocal3;
    int nLocal5 = nLocal4;
    int nLocal6 = nLocal5;
    int nLocal7 = *(int*)sub_000000014509F2A0(&nLocal1);
    int nLocal8 = nLocal7;
    int nLocal9 = nLocal8;
    int nLocal10 = nLocal9;
    void* pLocal11 = &((Object_1450EDB30_3*)sub_00000001450D8530(&pArg1->n00))->n30;
    void* pLocal12 = &((Object_1450EDB30_4*)sub_00000001450D8530(&pArg1->n00))->n08;
    sub_0000000145079460(pArg2, pLocal12, pLocal11, nLocal10, nLocal6, pLocal2);
}
