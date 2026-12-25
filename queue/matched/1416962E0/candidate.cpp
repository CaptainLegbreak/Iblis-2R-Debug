// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1416962E0;
struct sub_0000000140384160_Arg;
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct Object_1416962E0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336790();   // 0x0000000140336790
void* sub_000000014033D8E0(void*, void*);   // 0x000000014033D8E0
void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_0000000140695990(void*, void*, void*);   // 0x0000000140695990
void* sub_0000000140F44630(sub_0000000140384160_Arg);   // 0x0000000140F44630
// iblis: differs the caller makes a copy of the object: it is passed by value
void sub_00000001416967F0(void*);   // 0x00000001416967F0

// 0x00000001416962E0
void sub_00000001416962E0(Object_1416962E0* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1;
    void* pLocal2 = sub_0000000140335370(&nLocal1);
    void* pLocal3;
    if (sub_0000000140336790())
        pLocal3 = sub_0000000140F44630(sub_0000000140384160_Arg((void*)"ControllerCycleComparisonTooltips"));
    else
        pLocal3 = sub_0000000140F44630(sub_0000000140384160_Arg((void*)"PCCycleComparisonTooltips"));
    Buffer tLocal4;
    sub_00000001403353E0(&tLocal4, (void const*)pLocal3, (unsigned long long)pLocal2);
    sub_000000014033D8E0(&tLocal4, sub_0000000140F44630(sub_0000000140384160_Arg((void*)"newline")));
    sub_000000014033DA40(&tLocal4, sub_0000000140F44630(sub_0000000140384160_Arg((void*)"CurrentTooltipInfo")), nArg2, nArg3);
    if (!sub_00000001403975D0(&pArg1->n28))
        sub_000000014033D8E0(&tLocal4, sub_0000000140F44630(sub_0000000140384160_Arg((void*)"newline")));
    Buffer tLocal5;
    String_000000014005D040(&pArg1->n28, sub_0000000140695990(&tLocal5, &tLocal4, &pArg1->n28));
    FreeBuffer(tLocal5);
    sub_00000001416967F0(pArg1);
    FreeBuffer(tLocal4);
}
