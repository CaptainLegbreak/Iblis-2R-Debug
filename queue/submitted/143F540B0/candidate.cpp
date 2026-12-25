// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000140384160_Arg;
struct Buffer;
struct Object_143F540B0;
struct Object_143F540B0_1;
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct Object_143F540B0_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};
struct Object_143F540B0
{
    char _unk0x00[0xB88];
    int nB88;                               // 0xB88
    char _unk0xB8C[0x4];
    unsigned char nB90;                     // 0xB90
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern Object_143F540B0_1 g_00000001489C7E00[];   // 0x00000001489C7E00
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
bool sub_00000001404D5820(int, int);   // 0x00000001404D5820
void* sub_00000001404D5900(int, int, unsigned char);   // 0x00000001404D5900
void* sub_0000000140F44630(sub_0000000140384160_Arg);   // 0x0000000140F44630
// iblis: differs the caller makes a copy of the object: it is passed by value

// 0x0000000143F540B0
void* sub_0000000143F540B0(Object_143F540B0* pArg1, void* pArg2)
{
    Buffer tLocal1;
    D2Value1414FAA90Strc(&tLocal1, &pArg1->nB90);
    int nLocal2 = g_00000001489C7E00[pArg1->nB88].n08;
    if (nLocal2 != 69)
    {
        void* pLocal3 = sub_0000000140F44630(sub_0000000140384160_Arg((void*)"minipanelspecial"));
        if (sub_00000001404D5820(nLocal2, 1))
            sub_000000014033DA40(&tLocal1, pLocal3, sub_00000001404D5900(nLocal2, 1, 0));
        if (sub_00000001404D5820(nLocal2, 0))
            sub_000000014033DA40(&tLocal1, pLocal3, sub_00000001404D5900(nLocal2, 0, 0));
    }
    sub_0000000140335390(pArg2, &tLocal1);
    FreeBuffer(tLocal1);
    return pArg2;
}
