// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1450D7A70;
struct Object_1450EEC50;
struct Object_1450EEC50_1;
struct Object_1450EEC50_2;
struct Object_1450EEC50_3;
struct Object_1450EEC50_4;
struct Object_1450EEC50_4
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1450EEC50_3
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_1450EEC50_2
{
    char _unk0x00[0xA8];
    int nA8;                                // 0xA8
};
struct Object_1450EEC50_1
{
    char _unk0x00[0x17C];
    unsigned char n17C;                     // 0x17C
};
struct Object_1450EEC50
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    void* p10;                              // 0x10
};

void sub_0000000145077590(void*, void*, void*, int, int, void*);   // 0x0000000145077590
void* sub_000000014509F2A0(void*);   // 0x000000014509F2A0
void* sub_00000001450D7A70(Object_1450D7A70*, void*);   // 0x00000001450D7A70
void* sub_00000001450D84B0(void*);   // 0x00000001450D84B0
void sub_0000000145124480(void*);   // 0x0000000145124480
int sub_0000000145125FA0(void*);   // 0x0000000145125FA0

// 0x00000001450EEC50
void sub_00000001450EEC50(Object_1450EEC50* pArg1, void* pArg2)
{
    if (sub_0000000145125FA0(&pArg1->n00) == 1)
        return;
    sub_0000000145124480(pArg1->p10);
    Object_1450D7A70* pLocal1 = (Object_1450D7A70*)(&((Object_1450EEC50_1*)sub_00000001450D84B0(&pArg1->n00))->n17C);
    int nLocal2;
    sub_00000001450D7A70(pLocal1, &nLocal2);
    void* pLocal3 = pArg1->p10;
    int nLocal4 = ((Object_1450EEC50_2*)sub_00000001450D84B0(&pArg1->n00))->nA8;
    int nLocal5 = nLocal4;
    int nLocal6 = nLocal5;
    int nLocal7 = nLocal6;
    int nLocal8 = *(int*)sub_000000014509F2A0(&nLocal2);
    int nLocal9 = nLocal8;
    int nLocal10 = nLocal9;
    int nLocal11 = nLocal10;
    void* pLocal12 = &((Object_1450EEC50_3*)sub_00000001450D84B0(&pArg1->n00))->n30;
    void* pLocal13 = &((Object_1450EEC50_4*)sub_00000001450D84B0(&pArg1->n00))->n08;
    sub_0000000145077590(pArg2, pLocal13, pLocal12, nLocal11, nLocal7, pLocal3);
}
