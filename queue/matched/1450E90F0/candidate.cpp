// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1450E90F0;
struct Object_1450E90F0_1;
struct Object_1450E90F0_2;
struct Object_1450E90F0_3;
struct Object_1450E90F0_4;
struct Object_1450E90F0_4
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1450E90F0_3
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_1450E90F0_2
{
    char _unk0x00[0xA8];
    int nA8;                                // 0xA8
};
struct Object_1450E90F0_1
{
    char _unk0x00[0x180];
    void* p180;                             // 0x180
};
struct Object_1450E90F0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    void* p10;                              // 0x10
};

void sub_000000014507BAF0(void*, void*, void*, void*, int, void*);   // 0x000000014507BAF0
void* sub_000000014509FAA0(void*);   // 0x000000014509FAA0
void* sub_00000001450D85B0(void*);   // 0x00000001450D85B0
void sub_0000000145124700(void*);   // 0x0000000145124700
int sub_00000001451262A0(void*);   // 0x00000001451262A0

// 0x00000001450E90F0
void sub_00000001450E90F0(Object_1450E90F0* pArg1, void* pArg2)
{
    if (sub_00000001451262A0(&pArg1->n00) == 1)
        return;
    sub_0000000145124700(pArg1->p10);
    void* pLocal1 = ((Object_1450E90F0_1*)sub_00000001450D85B0(&pArg1->n00))->p180;
    void* pLocal2 = pArg1->p10;
    int nLocal3 = ((Object_1450E90F0_2*)sub_00000001450D85B0(&pArg1->n00))->nA8;
    int nLocal4 = nLocal3;
    int nLocal5 = nLocal4;
    int nLocal6 = nLocal5;
    void* pLocal7 = *(void**)sub_000000014509FAA0(&pLocal1);
    void* pLocal8 = pLocal7;
    void* pLocal9 = pLocal8;
    void* pLocal10 = pLocal9;
    void* pLocal11 = &((Object_1450E90F0_3*)sub_00000001450D85B0(&pArg1->n00))->n30;
    void* pLocal12 = &((Object_1450E90F0_4*)sub_00000001450D85B0(&pArg1->n00))->n08;
    sub_000000014507BAF0(pArg2, pLocal12, pLocal11, pLocal10, nLocal6, pLocal2);
}
