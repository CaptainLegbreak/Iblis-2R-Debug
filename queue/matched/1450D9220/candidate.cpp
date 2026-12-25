// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1450D9220;
struct Object_1450D9220_1;
struct Object_1450D9220_2;
struct Object_1450D9220_3;
struct Object_1450D9220_4;
struct Object_1450D9220_5;
struct Object_1450D9220_6;
struct Object_1450D9220_7;
struct Object_1450D9220_8;
struct Object_1450D9220_9;
struct Object_1450D9220_9
{
    char _unk0x00[0x17A];
    unsigned char n17A;                     // 0x17A
};
struct Object_1450D9220_8
{
    char _unk0x00[0x17A];
    unsigned char n17A;                     // 0x17A
};
struct Object_1450D9220_7
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
};
struct Object_1450D9220_6
{
    char _unk0x00[0x120];
    int n120;                               // 0x120
};
struct Object_1450D9220_5
{
    char _unk0x00[0xAC];
    int nAC;                                // 0xAC
};
struct Object_1450D9220_4
{
    char _unk0x00[0xB0];
    unsigned char nB0;                      // 0xB0
};
struct Object_1450D9220_3
{
    char _unk0x00[0x17A];
    unsigned char n17A;                     // 0x17A
};
struct Object_1450D9220_2
{
    char _unk0x00[0xA8];
    unsigned char nA8;                      // 0xA8
};
struct Object_1450D9220_1
{
    char _unk0x00[0xA8];
    unsigned char nA8;                      // 0xA8
};
struct Object_1450D9220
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
void sub_0000000145087A50(void*, short*);   // 0x0000000145087A50
void sub_0000000145095680(void*, void*, int);   // 0x0000000145095680
bool sub_00000001450D7620(void*, void*);   // 0x00000001450D7620
bool sub_00000001450D7B60(void*);   // 0x00000001450D7B60
void* sub_00000001450D82F0(void*);   // 0x00000001450D82F0
void* sub_0000000145124890(void*);   // 0x0000000145124890

// 0x00000001450D9220
void* sub_00000001450D9220(Object_1450D9220* pArg1)
{
    void* pLocal1;
    if (!sub_00000001450D7B60(&pArg1->n00) || (pLocal1 = &((Object_1450D9220_1*)sub_00000001450D82F0(&pArg1->n00))->nA8, sub_00000001450D7620(pLocal1, (void*)4)) && !sub_0000000145054740())
        Debug::Trap();
    void* pLocal2 = &((Object_1450D9220_2*)sub_00000001450D82F0(&pArg1->n00))->nA8;
    if (sub_00000001450D7620(pLocal2, (void*)2))
        Debug::Trap();
    unsigned char nLocal3;
    sub_0000000145087A50(&nLocal3, (short*)(&((Object_1450D9220_3*)sub_00000001450D82F0(&pArg1->n00))->n17A));
    sub_0000000145124890(&((Object_1450D9220_4*)sub_00000001450D82F0(&pArg1->n00))->nB0);
    int nLocal4 = sub_0000000145039B60();
    ((Object_1450D9220_5*)sub_00000001450D82F0(&pArg1->n00))->nAC = nLocal4;
    int nLocal5 = ((Object_1450D9220_6*)sub_00000001450D82F0(&pArg1->n00))->n120;
    void* pLocal6 = &((Object_1450D9220_7*)sub_00000001450D82F0(&pArg1->n00))->nB8;
    void* pLocal7 = &((Object_1450D9220_8*)sub_00000001450D82F0(&pArg1->n00))->n17A;
    sub_0000000145095680(pLocal7, pLocal6, nLocal5);
    return &((Object_1450D9220_9*)sub_00000001450D82F0(&pArg1->n00))->n17A;
}
