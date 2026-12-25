// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1450ED500;
struct Object_1450ED500_1;
struct Object_1450ED500_2;
struct Object_1450ED500_3;
struct Object_1450ED500_4;
struct Object_1450ED500_4
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1450ED500_3
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_1450ED500_2
{
    char _unk0x00[0xA8];
    int nA8;                                // 0xA8
};
struct Object_1450ED500_1
{
    char _unk0x00[0x180];
    void* p180;                             // 0x180
};
struct Object_1450ED500
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    void* p10;                              // 0x10
};

void* sub_00000001439A14C0(void*);   // 0x00000001439A14C0
void sub_000000014507CA50(void*, void*, void*, void*, int, void*);   // 0x000000014507CA50
void* sub_00000001450D85F0(void*);   // 0x00000001450D85F0
void sub_00000001451247A0(void*);   // 0x00000001451247A0
int sub_0000000145126360(void*);   // 0x0000000145126360

// 0x00000001450ED500
void sub_00000001450ED500(Object_1450ED500* pArg1, void* pArg2)
{
    if (sub_0000000145126360(&pArg1->n00) == 1)
        return;
    sub_00000001451247A0(pArg1->p10);
    void* pLocal1 = ((Object_1450ED500_1*)sub_00000001450D85F0(&pArg1->n00))->p180;
    void* pLocal2 = pArg1->p10;
    int nLocal3 = ((Object_1450ED500_2*)sub_00000001450D85F0(&pArg1->n00))->nA8;
    int nLocal4 = nLocal3;
    int nLocal5 = nLocal4;
    int nLocal6 = nLocal5;
    void* pLocal7 = *(void**)sub_00000001439A14C0(&pLocal1);
    void* pLocal8 = &((Object_1450ED500_3*)sub_00000001450D85F0(&pArg1->n00))->n30;
    void* pLocal9 = &((Object_1450ED500_4*)sub_00000001450D85F0(&pArg1->n00))->n08;
    sub_000000014507CA50(pArg2, pLocal9, pLocal8, pLocal7, nLocal6, pLocal2);
}
