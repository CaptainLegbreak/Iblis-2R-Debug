// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000140383FB0_Arg;
struct D2ClientGlobalsStrc;
struct sub_0000000140383FB0_Arg
{
    sub_0000000140383FB0_Arg(void*, void*);   // 0x0000000140383FB0
    sub_0000000140383FB0_Arg(const sub_0000000140383FB0_Arg&);
    char _unk0x00[0x118];
};
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                     // 0x9CF
};

extern char g_0000000149DCE8A0[];   // 0x0000000149DCE8A0
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* sub_0000000140335370(void*);   // 0x0000000140335370
float sub_000000014036A8A0(sub_0000000140383FB0_Arg);   // 0x000000014036A8A0
// iblis: differs its verified types are not declared in this unit
void sub_000000014058D7A0(void*);   // 0x000000014058D7A0
void* sub_0000000140591160(void*, void*);   // 0x0000000140591160
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
int sub_00000001409D8430(unsigned char, void*);   // 0x00000001409D8430
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014058D930
bool sub_000000014058D930(void* pArg1)
{
    int nLocal1 = sub_00000001409D8430(GetGlobalInitParams()->n9CF, pArg1);
    unsigned char nLocal2;
    sub_000000014036A8A0(sub_0000000140383FB0_Arg((void*)"lowqualityitemsonly 1", sub_0000000140335370(&nLocal2)));
    unsigned char nLocal3;
    sub_000000014036A8A0(sub_0000000140383FB0_Arg((void*)"cli", sub_0000000140335370(&nLocal3)));
    switch (sub_00000001409D54B0(pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\ProcessSkillPerfTest.cpp", 344))
    {
    case 133:
    case 140:
    case 147:
        sub_000000014058D7A0(*(void**)sub_0000000140591160(g_0000000149DCE8A0, &nLocal1));
        sub_000000014058D7A0(*(void**)sub_0000000140591160(g_0000000149DCE8A0, &nLocal1));
        break;
    default:
        sub_000000014058D7A0(*(void**)sub_0000000140591160(g_0000000149DCE8A0, &nLocal1));
    }
    unsigned char nLocal4;
    sub_000000014036A8A0(sub_0000000140383FB0_Arg((void*)"lowqualityitemsonly 0", sub_0000000140335370(&nLocal4)));
    return true;
}
