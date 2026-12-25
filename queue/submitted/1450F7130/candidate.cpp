// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1450F7130;
struct Object_1450F7130_1;
struct Object_1450F7130_2;
struct Object_1450F7130_3;
struct Object_1450F7130_4;
struct Object_1450F7130_5;
struct Object_1450F7130_6;
struct Object_1450F7130_7;
struct Object_1450F7130_8;
struct Object_1450F7130_9;
struct Object_1450F7130_9
{
    char _unk0x00[0x1A0];
    unsigned char n1A0;                     // 0x1A0
};
struct Object_1450F7130_8
{
    char _unk0x00[0x1A0];
    unsigned char n1A0;                     // 0x1A0
};
struct Object_1450F7130_7
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
};
struct Object_1450F7130_6
{
    char _unk0x00[0x120];
    int n120;                               // 0x120
};
struct Object_1450F7130_5
{
    char _unk0x00[0xAC];
    int nAC;                                // 0xAC
};
struct Object_1450F7130_4
{
    char _unk0x00[0xB0];
    unsigned char nB0;                      // 0xB0
};
struct Object_1450F7130_3
{
    char _unk0x00[0x1A0];
    unsigned char n1A0;                     // 0x1A0
};
struct Object_1450F7130_2
{
    char _unk0x00[0xA8];
    unsigned char nA8;                      // 0xA8
};
struct Object_1450F7130_1
{
    char _unk0x00[0xA8];
    unsigned char nA8;                      // 0xA8
};
struct Object_1450F7130
{
    unsigned char n00;                      // 0x00
};

void sub_00000001450398C0();   // 0x00000001450398C0
int sub_0000000145039B60();   // 0x0000000145039B60
bool sub_0000000145054740();   // 0x0000000145054740
void sub_0000000145056B80(void*, void*, int);   // 0x0000000145056B80
void sub_0000000145089220(void*, void*, void*);   // 0x0000000145089220
bool sub_00000001450D7620(void*, void*);   // 0x00000001450D7620
bool sub_00000001450D8060(void*);   // 0x00000001450D8060
void* sub_00000001450D8570(void*);   // 0x00000001450D8570
void* sub_0000000145124890(void*);   // 0x0000000145124890

// 0x00000001450F7130
void* sub_00000001450F7130(Object_1450F7130* pArg1, void* pArg2)
{
    void* pLocal1;
    if (!sub_00000001450D8060(&pArg1->n00) || (pLocal1 = &((Object_1450F7130_1*)sub_00000001450D8570(&pArg1->n00))->nA8, sub_00000001450D7620(pLocal1, (void*)4)) && !sub_0000000145054740())
        sub_00000001450398C0();
    void* pLocal2 = &((Object_1450F7130_2*)sub_00000001450D8570(&pArg1->n00))->nA8;
    if (sub_00000001450D7620(pLocal2, (void*)2))
        sub_00000001450398C0();
    unsigned char nLocal3;
    sub_0000000145089220(&nLocal3, &((Object_1450F7130_3*)sub_00000001450D8570(&pArg1->n00))->n1A0, pArg2);
    sub_0000000145124890(&((Object_1450F7130_4*)sub_00000001450D8570(&pArg1->n00))->nB0);
    int nLocal4 = sub_0000000145039B60();
    ((Object_1450F7130_5*)sub_00000001450D8570(&pArg1->n00))->nAC = nLocal4;
    int nLocal5 = ((Object_1450F7130_6*)sub_00000001450D8570(&pArg1->n00))->n120;
    void* pLocal6 = &((Object_1450F7130_7*)sub_00000001450D8570(&pArg1->n00))->nB8;
    void* pLocal7 = &((Object_1450F7130_8*)sub_00000001450D8570(&pArg1->n00))->n1A0;
    sub_0000000145056B80(pLocal7, pLocal6, nLocal5);
    return &((Object_1450F7130_9*)sub_00000001450D8570(&pArg1->n00))->n1A0;
}
