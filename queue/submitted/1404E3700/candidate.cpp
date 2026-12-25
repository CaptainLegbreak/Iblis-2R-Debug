// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404E3700;
struct Object_1404E3700_1;
struct Object_141999A30_2;
struct sub_0000000140F540B0_Value;
struct sub_0000000140F540B0_Value
{
    ~sub_0000000140F540B0_Value();   // 0x0000000140335510
    // iblis: differs the destructor of the temporary
    void* _unk0x00[5];
};
struct Object_1404E3700_1
{
    char _unk0x00[0x310];
};
struct Object_1404E3700
{
    unsigned char* p00;                     // 0x00
    void** p08;                             // 0x08
    bool* p10;                              // 0x10
    int* p18;                               // 0x18
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
extern void* g_000000014995E8F8;   // 0x000000014995E8F8
extern void* g_000000014995E900;   // 0x000000014995E900
extern char g_000000014995E920[];   // 0x000000014995E920
bool sub_0000000140336690();   // 0x0000000140336690
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
int sub_0000000140340A90(void*);   // 0x0000000140340A90
void* sub_00000001404D8250(int);   // 0x00000001404D8250
void sub_00000001404D83B0(void*, void*, void*);   // 0x00000001404D83B0
int sub_0000000140BCB050(void*, void*, void*, void*, void*);   // 0x0000000140BCB050
sub_0000000140F540B0_Value sub_0000000140F540B0();   // 0x0000000140F540B0
// iblis: differs the class is given back by value
void* GetSaveFile(Object_141999A30_2*, void*, unsigned char);   // 0x0000000141999A30

// 0x00000001404E3700
void sub_00000001404E3700(Object_1404E3700* pArg1, Object_141999A30_2* pArg2)
{
    void* pLocal1 = *pArg1->p00 ? g_000000014995E8F8 : g_000000014995E900;
    bool bLocal2 = !*pArg1->p00 && !sub_0000000140336690();
    Object_1404E3700_1 tLocal3;
    sub_0000000140BCB050(&tLocal3, (void*)(unsigned long long)(unsigned int)sub_0000000140340A90(&tLocal3), *pArg1->p08, !*pArg1->p00 && !sub_0000000140336690() ? sub_000000014033DC20((void*)&static_cast<const sub_0000000140F540B0_Value&>(sub_0000000140F540B0())) : gszEmptyAssertText, pLocal1);
    void* pLocal4 = GetSaveFile(pArg2, &tLocal3, bLocal2);
    if (!pLocal4)
    {
        sub_0000000140BCB050(&tLocal3, (void*)(unsigned long long)(unsigned int)sub_0000000140340A90(&tLocal3), *pArg1->p08, nullptr, pLocal1);
        pLocal4 = GetSaveFile(pArg2, &tLocal3, bLocal2);
        *pArg1->p10 = !*pArg1->p00 && !sub_0000000140336690() && pLocal4;
    }
    sub_00000001404D83B0(pLocal4, g_000000014995E920, sub_00000001404D8250(*pArg1->p18));
}
