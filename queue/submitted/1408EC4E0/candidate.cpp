// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000140384160_Arg;
struct Buffer;
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014040D210(void*, void*);   // 0x000000014040D210
int sub_00000001404C72F0(void*, void*, ...);   // 0x00000001404C72F0
void* sub_00000001408ED270(unsigned char, int);   // 0x00000001408ED270
int sub_0000000140B1BDE0(unsigned char, void*, void*, void*, int, void*);   // 0x0000000140B1BDE0
void* sub_0000000140F44630(sub_0000000140384160_Arg);   // 0x0000000140F44630
// iblis: differs the caller makes a copy of the object: it is passed by value
void* sub_000000014376F930(void*, int);   // 0x000000014376F930

// 0x00000001408EC4E0
void sub_00000001408EC4E0(unsigned char nArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, int* pArg6, void* pArg7, unsigned char nArg8)
{
    void* pLocal1 = sub_00000001408ED270(nArg1, *pArg6);
    if (!pLocal1)
        return;
    Buffer tLocal2;
    sub_000000014376F930(&tLocal2, sub_0000000140B1BDE0(nArg1, pArg2, pArg3, pArg4, nArg5, pArg6));
    sub_00000001404C72F0(pArg7, sub_0000000140F44630(sub_0000000140384160_Arg((void*)"ChroniclePropertyGroupListHeader")), sub_000000014033DC20(&tLocal2));
    if (nArg8)
    {
        sub_000000014040D210(pArg7, sub_0000000140F44630(sub_0000000140384160_Arg((void*)"newline")));
        sub_000000014040D210(pArg7, sub_0000000140F44630(sub_0000000140384160_Arg((void*)"newline")));
    }
    FreeBuffer(tLocal2);
}
