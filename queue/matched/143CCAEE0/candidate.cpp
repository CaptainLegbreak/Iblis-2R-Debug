// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_140385960;
struct Object_143CCAEE0;
struct sub_0000000140384160_Arg;
struct sub_00000001404760B0_Arg;
struct sub_00000001407279C0_Arg;
struct sub_00000001404760B0_Arg
{
    sub_00000001404760B0_Arg(unsigned char);   // 0x00000001404760B0
    sub_00000001404760B0_Arg(const sub_00000001404760B0_Arg&);
    char _unk0x00[0x30];
};
struct sub_00000001407279C0_Arg
{
    sub_00000001407279C0_Arg(unsigned char);   // 0x00000001407279C0
    sub_00000001407279C0_Arg(const sub_00000001407279C0_Arg&);
    char _unk0x00[0x10];
};
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct Object_143CCAEE0
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    char _unk0x28[0x2F018];
    void* p2F040;                           // 0x2F040
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_140385960
{
    int n00;                                // 0x00
    char _unk0x04[0x2C];
};

extern unsigned char g_00000001485CCE2E;   // 0x00000001485CCE2E
extern void* g_00000001485CD418;   // 0x00000001485CD418
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
float sub_0000000140356AD0(void*);   // 0x0000000140356AD0
void* sub_0000000140385960(Object_140385960*);   // 0x0000000140385960
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
bool sub_000000014068DA30(void*, void*);   // 0x000000014068DA30
void* sub_0000000140F44630(sub_0000000140384160_Arg);   // 0x0000000140F44630
// iblis: differs the caller makes a copy of the object: it is passed by value
bool sub_0000000143C5C740();   // 0x0000000143C5C740
void sub_0000000143C63680(void*, void*);   // 0x0000000143C63680
void sub_0000000143C63BD0(void*, unsigned char, unsigned char, sub_00000001407279C0_Arg, sub_00000001407279C0_Arg, sub_00000001404760B0_Arg, sub_00000001404760B0_Arg);   // 0x0000000143C63BD0
// iblis: differs the caller makes a copy of the object: it is passed by value
bool sub_0000000143CCB190(void*);   // 0x0000000143CCB190

// 0x0000000143CCAEE0
void sub_0000000143CCAEE0(Object_143CCAEE0* pArg1)
{
    if (pArg1->p18 < (void*)1)
        return;
    if (pArg1->p20 == pArg1->p18)
        return;
    if (sub_000000014068DA30(pArg1->p2F040, g_00000001485CD418))
        return;
    if (!sub_0000000143CCB190(pArg1))
    {
        if (pArg1->p20 == (void*)-1)
            pArg1->p20 = (char*)pArg1->p18 - 1;
        return;
    }
    if (pArg1->p20 == (void*)-1)
    {
        pArg1->p20 = pArg1->p18;
        return;
    }
    Buffer tLocal1;
    InlineString16(&tLocal1);
    sub_00000001404109E0(&tLocal1, sub_0000000140F44630(sub_0000000140384160_Arg((void*)"LadderSeasonBegins")), pArg1->p18);
    if (sub_0000000143C5C740())
        sub_0000000143C63BD0(&tLocal1, 30, 0, sub_00000001407279C0_Arg(g_00000001485CCE2E), sub_00000001407279C0_Arg(g_00000001485CCE2E), sub_00000001404760B0_Arg(g_00000001485CCE2E), sub_00000001404760B0_Arg(g_00000001485CCE2E));
    else
    {
        Object_140385960 tLocal2;
        sub_0000000140385960(&tLocal2);
        tLocal2.n00 = 10;
        sub_0000000143C63680(&tLocal2, &tLocal1);
        sub_0000000140356AD0(&tLocal2);
    }
    pArg1->p20 = pArg1->p18;
    FreeBuffer(tLocal1);
}
