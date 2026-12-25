// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000140476AE0_Arg;
struct Object_140F848E0;
struct Object_140F848E0_1;
struct Object_140F848E0_2;
struct sub_0000000140476AE0_Arg
{
    sub_0000000140476AE0_Arg(void*);   // 0x0000000140476AE0
    sub_0000000140476AE0_Arg(const sub_0000000140476AE0_Arg&);
    char _unk0x00[0x18];
};
struct Object_140F848E0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_140F848E0_1
{
    void* p00;                              // 0x00
    unsigned char* p08;                     // 0x08
    Object_140F848E0_2** p10;               // 0x10
};
struct Object_140F848E0
{
    char _unk0x00[0x42];
};

void* sub_0000000140477E40(void*);   // 0x0000000140477E40
int sub_0000000140F63BD0(void*, void*, ...);   // 0x0000000140F63BD0
void* sub_0000000140F7F530(void*, void*);   // 0x0000000140F7F530
bool sub_0000000140F83D40(void*, void*, unsigned char);   // 0x0000000140F83D40
void sub_0000000141999CF0(void*, sub_0000000140476AE0_Arg, unsigned char);   // 0x0000000141999CF0
// iblis: differs the caller makes a copy of the object: it is passed by value

// 0x0000000140F848E0
void sub_0000000140F848E0(Object_140F848E0_1* pArg1, void* pArg2)
{
    Object_140F848E0 tLocal1 = {};
    bool bLocal2 = false;
    void* pLocal3;
    sub_0000000140F7F530(&pLocal3, pArg2);
    if (*pArg1->p08)
    {
        sub_0000000140F63BD0(&tLocal1, (void*)"%s.ctlo", &(*pArg1->p10)->n10);
        bLocal2 = sub_0000000140F83D40(&pLocal3, &tLocal1, 1);
    }
    else
    {
        sub_0000000140F63BD0(&tLocal1, (void*)"%s.d2s", &(*pArg1->p10)->n10);
        bLocal2 = sub_0000000140F83D40(&pLocal3, &tLocal1, 0);
    }
    if (bLocal2)
        sub_0000000141999CF0(pArg2, sub_0000000140476AE0_Arg(sub_0000000140477E40(pArg1->p00)), 0);
}
