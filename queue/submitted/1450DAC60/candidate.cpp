// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1450DAC60;
struct Object_1450DAC60_1;
struct Object_1450DAC60_2;
struct Object_1450DAC60_3;
struct Object_1450DAC60_4;
struct Object_1450DAC60_5;
struct Object_1450DAC60_6;
struct Object_1450DAC60_7;
struct Object_1450DAC60_8;
struct Object_1450DAC60_9;
struct Object_1450DAC60_9
{
    char _unk0x00[0x180];
    unsigned char n180;                     // 0x180
};
struct Object_1450DAC60_8
{
    char _unk0x00[0x180];
    unsigned char n180;                     // 0x180
};
struct Object_1450DAC60_7
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
};
struct Object_1450DAC60_6
{
    char _unk0x00[0x120];
    int n120;                               // 0x120
};
struct Object_1450DAC60_5
{
    char _unk0x00[0xAC];
    int nAC;                                // 0xAC
};
struct Object_1450DAC60_4
{
    char _unk0x00[0xB0];
    unsigned char nB0;                      // 0xB0
};
struct Object_1450DAC60_3
{
    char _unk0x00[0x180];
    unsigned char n180;                     // 0x180
};
struct Object_1450DAC60_2
{
    char _unk0x00[0xA8];
    unsigned char nA8;                      // 0xA8
};
struct Object_1450DAC60_1
{
    char _unk0x00[0xA8];
    unsigned char nA8;                      // 0xA8
};
struct Object_1450DAC60
{
    unsigned char n00;                      // 0x00
};

class Debug
{
public:
    static void Trap();   // 0x00000001450398C0
};
int sub_0000000145039B60();   // 0x0000000145039B60
bool sub_0000000145054740();   // 0x0000000145054740
void sub_0000000145088100(void*, void*);   // 0x0000000145088100
void sub_0000000145096240(void*, void*, int);   // 0x0000000145096240
bool sub_00000001450D7620(void*, void*);   // 0x00000001450D7620
bool sub_00000001450D7CA0(void*);   // 0x00000001450D7CA0
void* sub_00000001450D8390(void*);   // 0x00000001450D8390
void* sub_0000000145124890(void*);   // 0x0000000145124890

// 0x00000001450DAC60
void* sub_00000001450DAC60(Object_1450DAC60* pArg1)
{
    void* pLocal1;
    if (!sub_00000001450D7CA0(&pArg1->n00) || (pLocal1 = &((Object_1450DAC60_1*)sub_00000001450D8390(&pArg1->n00))->nA8, sub_00000001450D7620(pLocal1, (void*)4)) && !sub_0000000145054740())
        Debug::Trap();
    void* pLocal2 = &((Object_1450DAC60_2*)sub_00000001450D8390(&pArg1->n00))->nA8;
    if (sub_00000001450D7620(pLocal2, (void*)2))
        Debug::Trap();
    unsigned char nLocal3;
    sub_0000000145088100(&nLocal3, &((Object_1450DAC60_3*)sub_00000001450D8390(&pArg1->n00))->n180);
    sub_0000000145124890(&((Object_1450DAC60_4*)sub_00000001450D8390(&pArg1->n00))->nB0);
    int nLocal4 = sub_0000000145039B60();
    ((Object_1450DAC60_5*)sub_00000001450D8390(&pArg1->n00))->nAC = nLocal4;
    int nLocal5 = ((Object_1450DAC60_6*)sub_00000001450D8390(&pArg1->n00))->n120;
    void* pLocal6 = &((Object_1450DAC60_7*)sub_00000001450D8390(&pArg1->n00))->nB8;
    void* pLocal7 = &((Object_1450DAC60_8*)sub_00000001450D8390(&pArg1->n00))->n180;
    sub_0000000145096240(pLocal7, pLocal6, nLocal5);
    return &((Object_1450DAC60_9*)sub_00000001450D8390(&pArg1->n00))->n180;
}
