// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1450EB650;
struct Object_1450EB650_1;
struct Object_1450EB650_2;
struct Object_1450EB650_3;
struct Object_1450EB650_4;
struct Object_1450EB650_4
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1450EB650_3
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_1450EB650_2
{
    char _unk0x00[0xA8];
    int nA8;                                // 0xA8
};
struct Object_1450EB650_1
{
    char _unk0x00[0x17C];
    int n17C;                               // 0x17C
};
struct Object_1450EB650
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    void* p10;                              // 0x10
};

void* sub_0000000141265260(void*);   // 0x0000000141265260
void sub_00000001450718A0(void*, void*, void*, int, int, void*);   // 0x00000001450718A0
void* sub_00000001450D8330(void*);   // 0x00000001450D8330
void sub_00000001451240C0(void*);   // 0x00000001451240C0
int sub_0000000145125B20(void*);   // 0x0000000145125B20

// 0x00000001450EB650
void sub_00000001450EB650(Object_1450EB650* pArg1, void* pArg2)
{
    if (sub_0000000145125B20(&pArg1->n00) == 1)
        return;
    sub_00000001451240C0(pArg1->p10);
    int nLocal1 = ((Object_1450EB650_1*)sub_00000001450D8330(&pArg1->n00))->n17C;
    void* pLocal2 = pArg1->p10;
    int nLocal3 = ((Object_1450EB650_2*)sub_00000001450D8330(&pArg1->n00))->nA8;
    int nLocal4 = nLocal3;
    int nLocal5 = nLocal4;
    int nLocal6 = nLocal5;
    int nLocal7 = *(int*)sub_0000000141265260(&nLocal1);
    void* pLocal8 = &((Object_1450EB650_3*)sub_00000001450D8330(&pArg1->n00))->n30;
    void* pLocal9 = &((Object_1450EB650_4*)sub_00000001450D8330(&pArg1->n00))->n08;
    sub_00000001450718A0(pArg2, pLocal9, pLocal8, nLocal7, nLocal6, pLocal2);
}
