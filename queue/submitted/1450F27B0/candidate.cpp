// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1450F27B0;
struct Object_1450F27B0_1;
struct Object_1450F27B0_2;
struct Object_1450F27B0_3;
struct Object_1450F27B0_4;
struct Object_1450F27B0_5;
struct Object_1450F27B0_6;
struct Object_1450F27B0_7;
struct Object_1450F27B0_8;
struct Object_1450F27B0_9;
struct Object_1450F27B0_9
{
    char _unk0x00[0x17C];
    unsigned char n17C;                     // 0x17C
};
struct Object_1450F27B0_8
{
    char _unk0x00[0x17C];
    unsigned char n17C;                     // 0x17C
};
struct Object_1450F27B0_7
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
};
struct Object_1450F27B0_6
{
    char _unk0x00[0x120];
    int n120;                               // 0x120
};
struct Object_1450F27B0_5
{
    char _unk0x00[0xAC];
    int nAC;                                // 0xAC
};
struct Object_1450F27B0_4
{
    char _unk0x00[0xB0];
    unsigned char nB0;                      // 0xB0
};
struct Object_1450F27B0_3
{
    char _unk0x00[0x17C];
    unsigned char n17C;                     // 0x17C
};
struct Object_1450F27B0_2
{
    char _unk0x00[0xA8];
    unsigned char nA8;                      // 0xA8
};
struct Object_1450F27B0_1
{
    char _unk0x00[0xA8];
    unsigned char nA8;                      // 0xA8
};
struct Object_1450F27B0
{
    unsigned char n00;                      // 0x00
};

void sub_00000001450398C0();   // 0x00000001450398C0
int sub_0000000145039B60();   // 0x0000000145039B60
bool sub_0000000145054740();   // 0x0000000145054740
void sub_0000000145087D10(void*, int*, int*);   // 0x0000000145087D10
void sub_0000000145095B40(void*, void*, int);   // 0x0000000145095B40
bool sub_00000001450D7620(void*, void*);   // 0x00000001450D7620
bool sub_00000001450D7BE0(void*);   // 0x00000001450D7BE0
void* sub_00000001450D8330(void*);   // 0x00000001450D8330
void* sub_0000000145124890(void*);   // 0x0000000145124890

// 0x00000001450F27B0
void* sub_00000001450F27B0(Object_1450F27B0* pArg1, void* pArg2)
{
    void* pLocal1;
    if (!sub_00000001450D7BE0(&pArg1->n00) || (pLocal1 = &((Object_1450F27B0_1*)sub_00000001450D8330(&pArg1->n00))->nA8, sub_00000001450D7620(pLocal1, (void*)4)) && !sub_0000000145054740())
        sub_00000001450398C0();
    void* pLocal2 = &((Object_1450F27B0_2*)sub_00000001450D8330(&pArg1->n00))->nA8;
    if (sub_00000001450D7620(pLocal2, (void*)2))
        sub_00000001450398C0();
    unsigned char nLocal3;
    sub_0000000145087D10(&nLocal3, (int*)(&((Object_1450F27B0_3*)sub_00000001450D8330(&pArg1->n00))->n17C), (int*)pArg2);
    sub_0000000145124890(&((Object_1450F27B0_4*)sub_00000001450D8330(&pArg1->n00))->nB0);
    int nLocal4 = sub_0000000145039B60();
    ((Object_1450F27B0_5*)sub_00000001450D8330(&pArg1->n00))->nAC = nLocal4;
    int nLocal5 = ((Object_1450F27B0_6*)sub_00000001450D8330(&pArg1->n00))->n120;
    void* pLocal6 = &((Object_1450F27B0_7*)sub_00000001450D8330(&pArg1->n00))->nB8;
    void* pLocal7 = &((Object_1450F27B0_8*)sub_00000001450D8330(&pArg1->n00))->n17C;
    sub_0000000145095B40(pLocal7, pLocal6, nLocal5);
    return &((Object_1450F27B0_9*)sub_00000001450D8330(&pArg1->n00))->n17C;
}
