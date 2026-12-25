// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1450EAC60;
struct Object_1450EAC60_1;
struct Object_1450EAC60_2;
struct Object_1450EAC60_3;
struct Object_1450EAC60_4;
struct Object_1450EAC60_4
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1450EAC60_3
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_1450EAC60_2
{
    char _unk0x00[0xA8];
    int nA8;                                // 0xA8
};
struct Object_1450EAC60_1
{
    char _unk0x00[0x180];
    unsigned char n180;                     // 0x180
};
struct Object_1450EAC60
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    void* p10;                              // 0x10
};

void* sub_00000001439A14C0(void*);   // 0x00000001439A14C0
void sub_00000001450784F0(void*, void*, void*, void*, int, void*);   // 0x00000001450784F0
void* sub_00000001450D7AB0(void*);   // 0x00000001450D7AB0
void* sub_00000001450D84F0(void*);   // 0x00000001450D84F0
void sub_0000000145124520(void*);   // 0x0000000145124520
int sub_0000000145126060(void*);   // 0x0000000145126060

// 0x00000001450EAC60
void sub_00000001450EAC60(Object_1450EAC60* pArg1, void* pArg2)
{
    if (sub_0000000145126060(&pArg1->n00) == 1)
        return;
    sub_0000000145124520(pArg1->p10);
    void* pLocal1 = sub_00000001450D7AB0(&((Object_1450EAC60_1*)sub_00000001450D84F0(&pArg1->n00))->n180);
    void* pLocal2 = pArg1->p10;
    int nLocal3 = ((Object_1450EAC60_2*)sub_00000001450D84F0(&pArg1->n00))->nA8;
    int nLocal4 = nLocal3;
    int nLocal5 = nLocal4;
    int nLocal6 = nLocal5;
    void* pLocal7 = *(void**)sub_00000001439A14C0(&pLocal1);
    void* pLocal8 = &((Object_1450EAC60_3*)sub_00000001450D84F0(&pArg1->n00))->n30;
    void* pLocal9 = &((Object_1450EAC60_4*)sub_00000001450D84F0(&pArg1->n00))->n08;
    sub_00000001450784F0(pArg2, pLocal9, pLocal8, pLocal7, nLocal6, pLocal2);
}
