// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408F4630;
struct Object_1416039B0;
struct Object_1416039B0_1;
struct Object_141603B20;
struct Object_14160E0C0;
struct Object_1416039B0_1
{
    char _unk0x00[0x580];
    void* p580;                             // 0x580
    char _unk0x588[0x1C8];
    int n750;                               // 0x750
    char _unk0x754[0xCF4];
    unsigned char n1448;                    // 0x1448
    char _unk0x1449[0x3];
    unsigned char n144C;                    // 0x144C
};
struct Object_1416039B0
{
    char _unk0x00[0x10];
};
struct Object_14160E0C0
{
    char _unk0x00[0x38];
};

extern char g_0000000145FA9EF9[];   // 0x0000000145FA9EF9
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
void sub_00000001408F4630(Object_1408F4630*);   // 0x00000001408F4630
bool sub_00000001408F4C40(void*);   // 0x00000001408F4C40
void sub_0000000141603830(void*, void*);   // 0x0000000141603830
void sub_0000000141603B20(Object_141603B20*);   // 0x0000000141603B20
void* sub_000000014160E0C0(Object_14160E0C0*);   // 0x000000014160E0C0
void* sub_000000014160E700(void*, void*);   // 0x000000014160E700

// 0x00000001416039B0
void sub_00000001416039B0(void* pArg1, unsigned char nArg2)
{
    Object_1416039B0 tLocal1;
    sub_0000000140384160(&tLocal1, g_0000000145FA9EF9);
    sub_0000000141603830(pArg1, &tLocal1);
    if (nArg2)
        ((Object_1416039B0_1*)pArg1)->n750 = 0;
    ((Object_1416039B0_1*)pArg1)->p580 = nullptr;
    sub_0000000141603B20((Object_141603B20*)pArg1);
    if (sub_00000001408F4C40(&((Object_1416039B0_1*)pArg1)->n144C))
    {
        Object_14160E0C0 tLocal2 = {};
        sub_000000014160E700(&((Object_1416039B0_1*)pArg1)->n1448, sub_000000014160E0C0(&tLocal2));
        sub_00000001408F4630((Object_1408F4630*)(&tLocal2));
    }
}
