// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1450F7670;
struct Object_1450F7670_1;
struct Object_1450F7670_2;
struct Object_1450F7670_3;
struct Object_1450F7670_4;
struct Object_1450F7670_5;
struct Object_1450F7670_6;
struct Object_1450F7670_7;
struct Object_1450F7670_8;
struct Object_1450F7670_9;
struct Object_1450F7670_9
{
    char _unk0x00[0x1A8];
    unsigned char n1A8;                     // 0x1A8
};
struct Object_1450F7670_8
{
    char _unk0x00[0x1A8];
    unsigned char n1A8;                     // 0x1A8
};
struct Object_1450F7670_7
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
};
struct Object_1450F7670_6
{
    char _unk0x00[0x120];
    int n120;                               // 0x120
};
struct Object_1450F7670_5
{
    char _unk0x00[0xAC];
    int nAC;                                // 0xAC
};
struct Object_1450F7670_4
{
    char _unk0x00[0xB0];
    unsigned char nB0;                      // 0xB0
};
struct Object_1450F7670_3
{
    char _unk0x00[0x1A8];
    unsigned char n1A8;                     // 0x1A8
};
struct Object_1450F7670_2
{
    char _unk0x00[0xA8];
    unsigned char nA8;                      // 0xA8
};
struct Object_1450F7670_1
{
    char _unk0x00[0xA8];
    unsigned char nA8;                      // 0xA8
};
struct Object_1450F7670
{
    unsigned char n00;                      // 0x00
};

void sub_00000001450398C0();   // 0x00000001450398C0
int sub_0000000145039B60();   // 0x0000000145039B60
bool sub_0000000145054740();   // 0x0000000145054740
void sub_0000000145056BA0(void*, void*, int);   // 0x0000000145056BA0
void sub_0000000145089390(void*, void*, void*);   // 0x0000000145089390
bool sub_00000001450D7620(void*, void*);   // 0x00000001450D7620
bool sub_00000001450D80A0(void*);   // 0x00000001450D80A0
void* sub_00000001450D8590(void*);   // 0x00000001450D8590
void* sub_0000000145124890(void*);   // 0x0000000145124890

// 0x00000001450F7670
void* sub_00000001450F7670(Object_1450F7670* pArg1, void* pArg2)
{
    void* pLocal1;
    if (!sub_00000001450D80A0(&pArg1->n00) || (pLocal1 = &((Object_1450F7670_1*)sub_00000001450D8590(&pArg1->n00))->nA8, sub_00000001450D7620(pLocal1, (void*)4)) && !sub_0000000145054740())
        sub_00000001450398C0();
    void* pLocal2 = &((Object_1450F7670_2*)sub_00000001450D8590(&pArg1->n00))->nA8;
    if (sub_00000001450D7620(pLocal2, (void*)2))
        sub_00000001450398C0();
    unsigned char nLocal3;
    sub_0000000145089390(&nLocal3, &((Object_1450F7670_3*)sub_00000001450D8590(&pArg1->n00))->n1A8, pArg2);
    sub_0000000145124890(&((Object_1450F7670_4*)sub_00000001450D8590(&pArg1->n00))->nB0);
    int nLocal4 = sub_0000000145039B60();
    ((Object_1450F7670_5*)sub_00000001450D8590(&pArg1->n00))->nAC = nLocal4;
    int nLocal5 = ((Object_1450F7670_6*)sub_00000001450D8590(&pArg1->n00))->n120;
    void* pLocal6 = &((Object_1450F7670_7*)sub_00000001450D8590(&pArg1->n00))->nB8;
    void* pLocal7 = &((Object_1450F7670_8*)sub_00000001450D8590(&pArg1->n00))->n1A8;
    sub_0000000145056BA0(pLocal7, pLocal6, nLocal5);
    return &((Object_1450F7670_9*)sub_00000001450D8590(&pArg1->n00))->n1A8;
}
