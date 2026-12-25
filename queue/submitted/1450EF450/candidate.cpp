// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1450EF450;
struct Object_1450EF450_1;
struct Object_1450EF450_2;
struct Object_1450EF450_3;
struct Object_1450EF450_4;
struct Object_1450EF450_5;
struct Object_1450EF450_6;
struct Object_1450EF450_6
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1450EF450_5
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_1450EF450_4
{
    void* _unk0x00[6];
};
struct Object_1450EF450_3
{
    char _unk0x00[0xA8];
    int nA8;                                // 0xA8
};
struct Object_1450EF450_2
{
    char _unk0x00[0x1A8];
    unsigned char n1A8;                     // 0x1A8
};
struct Object_1450EF450_1
{
    char _unk0x00[0x30];
};
struct Object_1450EF450
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    void* p10;                              // 0x10
};

void sub_000000014507AA50(void*, void*, void*, void*, int, void*);   // 0x000000014507AA50
void* sub_000000014509FA90(void*);   // 0x000000014509FA90
void* sub_00000001450C8FF0(void*, void*);   // 0x00000001450C8FF0
void sub_00000001450CE830(void*);   // 0x00000001450CE830
void* sub_00000001450D8590(void*);   // 0x00000001450D8590
void sub_00000001451246B0(void*);   // 0x00000001451246B0
int sub_0000000145126240(void*);   // 0x0000000145126240

// 0x00000001450EF450
void sub_00000001450EF450(Object_1450EF450* pArg1, void* pArg2)
{
    if (sub_0000000145126240(&pArg1->n00) == 1)
        return;
    sub_00000001451246B0(pArg1->p10);
    Object_1450EF450_1 tLocal1;
    sub_00000001450C8FF0(&tLocal1, &((Object_1450EF450_2*)sub_00000001450D8590(&pArg1->n00))->n1A8);
    void* pLocal2 = pArg1->p10;
    int nLocal3 = ((Object_1450EF450_3*)sub_00000001450D8590(&pArg1->n00))->nA8;
    int nLocal4 = nLocal3;
    int nLocal5 = nLocal4;
    int nLocal6 = nLocal5;
    Object_1450EF450_4 tLocal7;
    Object_1450EF450_4* pLocal8 = &tLocal7;
    void* pLocal9 = sub_00000001450C8FF0(pLocal8, sub_000000014509FA90(&tLocal1));
    void* pLocal10 = &((Object_1450EF450_5*)sub_00000001450D8590(&pArg1->n00))->n30;
    void* pLocal11 = &((Object_1450EF450_6*)sub_00000001450D8590(&pArg1->n00))->n08;
    sub_000000014507AA50(pArg2, pLocal11, pLocal10, pLocal9, nLocal6, pLocal2);
    sub_00000001450CE830(&tLocal1);
}
