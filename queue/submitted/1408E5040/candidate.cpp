// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1408E5040;
struct Object_1408E5040_1;
struct Object_1408E5040_2;
struct Object_1408E5040_3;
struct Object_1408E5040_4;
struct sub_0000000140384160_Arg;
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct Object_1408E5040_4
{
    char _unk0x00[0x100];
};
struct Object_1408E5040_3
{
    char _unk0x00[0x10];
};
struct Object_1408E5040_2
{
    char _unk0x00[0x10];
};
struct Object_1408E5040_1
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_1408E5040
{
    char sz00[256];
};

extern char g_0000000145CB53E7[];   // 0x0000000145CB53E7
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_0000000140397DD0(void*, unsigned char, void*);   // 0x0000000140397DD0
void* sub_00000001403BE0C0(void*, void*);   // 0x00000001403BE0C0
void* sub_00000001403C2E50(void*, void*, void*);   // 0x00000001403C2E50
void* sub_000000014040D1B0(void*, void*);   // 0x000000014040D1B0
int sub_00000001408DF870(int);   // 0x00000001408DF870
int sub_00000001408EC220(void*, void*, void*, void*);   // 0x00000001408EC220
void* sub_0000000140F44630(sub_0000000140384160_Arg);   // 0x0000000140F44630
// iblis: differs the caller makes a copy of the object: it is passed by value
int SStrPrintf(char*, unsigned long long, char const*, ...);   // 0x00000001437DCF20

// 0x00000001408E5040
void sub_00000001408E5040(void* pArg1, int nArg2, int nArg3, Buffer* pArg4, unsigned char nArg5)
{
    void* pLocal1;
    if (nArg5)
        pLocal1 = sub_0000000140F44630(sub_0000000140384160_Arg((void*)"ChronicleModifierRange"));
    else
        pLocal1 = sub_0000000140F44630(sub_0000000140384160_Arg((void*)"ChronicleModifierRangeNoParen"));
    void* pLocal2 = pLocal1;
    Object_1408E5040 tLocal3 = { "" };
    sub_00000001403BE0C0(pArg1, g_0000000145CB53E7);
    Object_1408E5040_1* pLocal4 = (Object_1408E5040_1*)sub_0000000140397DD0(pArg4, 43, nullptr);
    if (pLocal4 != (Object_1408E5040_1*)-1)
    {
        sub_00000001403C2E50(pArg4, pLocal4, &pLocal4->n01);
        sub_00000001403BE0C0(pArg1, nArg2 >= 0 ? (void*)"+" : (void*)"-");
    }
    if (nArg2 < 0 && nArg3 < 0)
    {
        nArg2 = sub_00000001408DF870(nArg2);
        nArg3 = sub_00000001408DF870(nArg3);
    }
    sub_000000014040D1B0(&tLocal3, (void*)"%");
    if (!sub_00000001403975D0(pArg4))
        sub_000000014040D1B0(&tLocal3, sub_000000014033DC20(pArg4));
    sub_000000014040D1B0(&tLocal3, (void*)"d");
    Object_1408E5040_2 tLocal5;
    SStrPrintf((char*)(&tLocal5), 10, (char const*)(&tLocal3), nArg2);
    Object_1408E5040_3 tLocal6;
    SStrPrintf((char*)(&tLocal6), 10, (char const*)(&tLocal3), nArg3);
    Object_1408E5040_4 tLocal7;
    sub_00000001408EC220(&tLocal7, pLocal2, &tLocal5, &tLocal6);
    sub_000000014040D1B0(pArg1, &tLocal7);
    FreeBuffer(*pArg4);
}
