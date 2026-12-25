// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1450F12B0;
struct Object_1450F12B0_1;
struct Object_1450F12B0_2;
struct Object_1450F12B0_3;
struct Object_1450F12B0_4;
struct Object_1450F12B0_5;
struct Object_1450F12B0_6;
struct Object_1450F12B0_7;
struct Object_1450F12B0_8;
struct Object_1450F12B0_9;
struct Object_1450F12B0_9
{
    char _unk0x00[0x179];
    unsigned char n179;                     // 0x179
};
struct Object_1450F12B0_8
{
    char _unk0x00[0x179];
    unsigned char n179;                     // 0x179
};
struct Object_1450F12B0_7
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
};
struct Object_1450F12B0_6
{
    char _unk0x00[0x120];
    int n120;                               // 0x120
};
struct Object_1450F12B0_5
{
    char _unk0x00[0xAC];
    int nAC;                                // 0xAC
};
struct Object_1450F12B0_4
{
    char _unk0x00[0xB0];
    unsigned char nB0;                      // 0xB0
};
struct Object_1450F12B0_3
{
    char _unk0x00[0x179];
    unsigned char n179;                     // 0x179
};
struct Object_1450F12B0_2
{
    char _unk0x00[0xA8];
    unsigned char nA8;                      // 0xA8
};
struct Object_1450F12B0_1
{
    char _unk0x00[0xA8];
    unsigned char nA8;                      // 0xA8
};
struct Object_1450F12B0
{
    unsigned char n00;                      // 0x00
};

void sub_00000001450398C0();   // 0x00000001450398C0
int sub_0000000145039B60();   // 0x0000000145039B60
bool sub_0000000145054740();   // 0x0000000145054740
void sub_00000001450877E0(void*, char*, char*);   // 0x00000001450877E0
void sub_00000001450951C0(void*, void*, int);   // 0x00000001450951C0
bool sub_00000001450D7620(void*, void*);   // 0x00000001450D7620
bool sub_00000001450D7AE0(void*);   // 0x00000001450D7AE0
void* sub_00000001450D82B0(void*);   // 0x00000001450D82B0
void* sub_0000000145124890(void*);   // 0x0000000145124890

// 0x00000001450F12B0
void* sub_00000001450F12B0(Object_1450F12B0* pArg1, void* pArg2)
{
    void* pLocal1;
    if (!sub_00000001450D7AE0(&pArg1->n00) || (pLocal1 = &((Object_1450F12B0_1*)sub_00000001450D82B0(&pArg1->n00))->nA8, sub_00000001450D7620(pLocal1, (void*)4)) && !sub_0000000145054740())
        sub_00000001450398C0();
    void* pLocal2 = &((Object_1450F12B0_2*)sub_00000001450D82B0(&pArg1->n00))->nA8;
    if (sub_00000001450D7620(pLocal2, (void*)2))
        sub_00000001450398C0();
    unsigned char nLocal3;
    sub_00000001450877E0(&nLocal3, (char*)(&((Object_1450F12B0_3*)sub_00000001450D82B0(&pArg1->n00))->n179), (char*)pArg2);
    sub_0000000145124890(&((Object_1450F12B0_4*)sub_00000001450D82B0(&pArg1->n00))->nB0);
    int nLocal4 = sub_0000000145039B60();
    ((Object_1450F12B0_5*)sub_00000001450D82B0(&pArg1->n00))->nAC = nLocal4;
    int nLocal5 = ((Object_1450F12B0_6*)sub_00000001450D82B0(&pArg1->n00))->n120;
    void* pLocal6 = &((Object_1450F12B0_7*)sub_00000001450D82B0(&pArg1->n00))->nB8;
    void* pLocal7 = &((Object_1450F12B0_8*)sub_00000001450D82B0(&pArg1->n00))->n179;
    sub_00000001450951C0(pLocal7, pLocal6, nLocal5);
    return &((Object_1450F12B0_9*)sub_00000001450D82B0(&pArg1->n00))->n179;
}
