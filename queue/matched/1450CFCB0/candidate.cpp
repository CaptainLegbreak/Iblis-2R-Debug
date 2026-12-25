// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1450CFCB0;
struct Object_1450CFCB0_1;
struct Object_1450CFCB0_2;
struct Object_1450CFCB0_3;
struct Object_1450CFCB0_4;
struct Object_1450CFCB0_5;
struct Object_1450CFCB0_6;
struct Object_1450CFCB0_7;
struct Object_1450CFCB0_8;
struct Object_1450CFCB0_8
{
    char _unk0x00[0x17C];
    unsigned char n17C;                     // 0x17C
};
struct Object_1450CFCB0_7
{
    char _unk0x00[0x17C];
    unsigned char n17C;                     // 0x17C
};
struct Object_1450CFCB0_6
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
};
struct Object_1450CFCB0_5
{
    char _unk0x00[0x120];
    int n120;                               // 0x120
};
struct Object_1450CFCB0_4
{
    char _unk0x00[0xAC];
    int nAC;                                // 0xAC
};
struct Object_1450CFCB0_3
{
    char _unk0x00[0xB0];
    unsigned char nB0;                      // 0xB0
};
struct Object_1450CFCB0_2
{
    char _unk0x00[0x17C];
    unsigned char n17C;                     // 0x17C
};
struct Object_1450CFCB0_1
{
    char _unk0x00[0xA8];
    unsigned char nA8;                      // 0xA8
};
struct Object_1450CFCB0
{
    unsigned char n00;                      // 0x00
};

class Debug
{
public:
    static void Trap();   // 0x00000001450398C0
};
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000145039B60();   // 0x0000000145039B60
bool sub_0000000145054740();   // 0x0000000145054740
void sub_0000000145087D40(void*, int*, int*);   // 0x0000000145087D40
void sub_0000000145095B40(void*, void*, int);   // 0x0000000145095B40
// iblis: differs this caller does not show the class behind the pointer
bool sub_00000001450D7620(void*, void*);   // 0x00000001450D7620
bool sub_00000001450D7BE0(void*);   // 0x00000001450D7BE0
void* sub_00000001450D8330(void*);   // 0x00000001450D8330
void* sub_0000000145124890(void*);   // 0x0000000145124890

// 0x00000001450CFCB0
void* sub_00000001450CFCB0(Object_1450CFCB0* pArg1, void* pArg2)
{
    void* pLocal1;
    if (!sub_00000001450D7BE0(&pArg1->n00) || (pLocal1 = &((Object_1450CFCB0_1*)sub_00000001450D8330(&pArg1->n00))->nA8, sub_00000001450D7620(pLocal1, (void*)4)) && !sub_0000000145054740())
        Debug::Trap();
    unsigned char nLocal2;
    sub_0000000145087D40(&nLocal2, (int*)(&((Object_1450CFCB0_2*)sub_00000001450D8330(&pArg1->n00))->n17C), (int*)pArg2);
    sub_0000000145124890(&((Object_1450CFCB0_3*)sub_00000001450D8330(&pArg1->n00))->nB0);
    int nLocal3 = sub_0000000145039B60();
    ((Object_1450CFCB0_4*)sub_00000001450D8330(&pArg1->n00))->nAC = nLocal3;
    int nLocal4 = ((Object_1450CFCB0_5*)sub_00000001450D8330(&pArg1->n00))->n120;
    void* pLocal5 = &((Object_1450CFCB0_6*)sub_00000001450D8330(&pArg1->n00))->nB8;
    void* pLocal6 = &((Object_1450CFCB0_7*)sub_00000001450D8330(&pArg1->n00))->n17C;
    sub_0000000145095B40(pLocal6, pLocal5, nLocal4);
    return &((Object_1450CFCB0_8*)sub_00000001450D8330(&pArg1->n00))->n17C;
}
