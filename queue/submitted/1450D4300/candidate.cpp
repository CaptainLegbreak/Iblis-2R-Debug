// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1450D4300;
struct Object_1450D4300_1;
struct Object_1450D4300_2;
struct Object_1450D4300_3;
struct Object_1450D4300_4;
struct Object_1450D4300_5;
struct Object_1450D4300_6;
struct Object_1450D4300_7;
struct Object_1450D4300_8;
struct Object_1450D4300_8
{
    char _unk0x00[0x1A8];
    unsigned char n1A8;                     // 0x1A8
};
struct Object_1450D4300_7
{
    char _unk0x00[0x1A8];
    unsigned char n1A8;                     // 0x1A8
};
struct Object_1450D4300_6
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
};
struct Object_1450D4300_5
{
    char _unk0x00[0x120];
    int n120;                               // 0x120
};
struct Object_1450D4300_4
{
    char _unk0x00[0xAC];
    int nAC;                                // 0xAC
};
struct Object_1450D4300_3
{
    char _unk0x00[0xB0];
    unsigned char nB0;                      // 0xB0
};
struct Object_1450D4300_2
{
    char _unk0x00[0x1A8];
    unsigned char n1A8;                     // 0x1A8
};
struct Object_1450D4300_1
{
    char _unk0x00[0xA8];
    unsigned char nA8;                      // 0xA8
};
struct Object_1450D4300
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
void sub_0000000145056BA0(void*, void*, int);   // 0x0000000145056BA0
void sub_00000001450893E0(void*, void*, void*);   // 0x00000001450893E0
bool sub_00000001450D7620(void*, void*);   // 0x00000001450D7620
bool sub_00000001450D80A0(void*);   // 0x00000001450D80A0
void* sub_00000001450D8590(void*);   // 0x00000001450D8590
void* sub_0000000145124890(void*);   // 0x0000000145124890

// 0x00000001450D4300
void* sub_00000001450D4300(Object_1450D4300* pArg1, void* pArg2)
{
    void* pLocal1;
    if (!sub_00000001450D80A0(&pArg1->n00) || (pLocal1 = &((Object_1450D4300_1*)sub_00000001450D8590(&pArg1->n00))->nA8, sub_00000001450D7620(pLocal1, (void*)4)) && !sub_0000000145054740())
        Debug::Trap();
    unsigned char nLocal2;
    sub_00000001450893E0(&nLocal2, &((Object_1450D4300_2*)sub_00000001450D8590(&pArg1->n00))->n1A8, pArg2);
    sub_0000000145124890(&((Object_1450D4300_3*)sub_00000001450D8590(&pArg1->n00))->nB0);
    int nLocal3 = sub_0000000145039B60();
    ((Object_1450D4300_4*)sub_00000001450D8590(&pArg1->n00))->nAC = nLocal3;
    int nLocal4 = ((Object_1450D4300_5*)sub_00000001450D8590(&pArg1->n00))->n120;
    void* pLocal5 = &((Object_1450D4300_6*)sub_00000001450D8590(&pArg1->n00))->nB8;
    void* pLocal6 = &((Object_1450D4300_7*)sub_00000001450D8590(&pArg1->n00))->n1A8;
    sub_0000000145056BA0(pLocal6, pLocal5, nLocal4);
    return &((Object_1450D4300_8*)sub_00000001450D8590(&pArg1->n00))->n1A8;
}
