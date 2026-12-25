// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14503EEA0;
struct Object_14503EEA0_1;
struct Object_14503EEA0_2;
struct Object_14503EEA0_2
{
    char _unk0x00[0x28];
};
struct Object_14503EEA0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_14503EEA0
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x8F];
    unsigned char nC0;                      // 0xC0
};

void sub_0000000141A0A280(void*, void*);   // 0x0000000141A0A280
void* sub_0000000143CC4340(void*);   // 0x0000000143CC4340
void* sub_0000000143CC4B90(void*);   // 0x0000000143CC4B90
void* sub_0000000145042160(void*, void*);   // 0x0000000145042160
bool sub_00000001450422D0(void*);   // 0x00000001450422D0
void* sub_0000000145042330(void*);   // 0x0000000145042330

// 0x000000014503EEA0
void sub_000000014503EEA0(Object_14503EEA0* pArg1, void* pArg2)
{
    if (sub_00000001450422D0(&pArg1->n30))
        sub_0000000145042160(&((Object_14503EEA0_1*)sub_0000000145042330(&pArg1->n30))->n10, pArg2);
    void* pLocal1 = &pArg1->nC0;
    Object_14503EEA0_2* pLocal2 = (Object_14503EEA0_2*)sub_0000000143CC4340(pLocal1);
    for (Object_14503EEA0_2* pLocal3 = (Object_14503EEA0_2*)sub_0000000143CC4B90(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_14503EEA0_2* pLocal4 = pLocal2;
        sub_0000000141A0A280(pLocal4, pArg2);
    }
}
