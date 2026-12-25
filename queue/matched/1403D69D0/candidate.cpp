// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000140383FB0_Arg;
struct sub_00000001403E4A00_Object;
struct sub_0000000140383FB0_Arg
{
    sub_0000000140383FB0_Arg(void*, void*);   // 0x0000000140383FB0
    sub_0000000140383FB0_Arg(const sub_0000000140383FB0_Arg&);
    char _unk0x00[0x118];
};

extern char g_0000000149D35148[];   // 0x0000000149D35148
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310
float sub_000000014036A8A0(sub_0000000140383FB0_Arg);   // 0x000000014036A8A0
// iblis: differs its verified types are not declared in this unit
void* sub_00000001403D59E0(void*, void*);   // 0x00000001403D59E0
bool sub_00000001403E45F0(void*);   // 0x00000001403E45F0
void* sub_00000001403E4A00(sub_00000001403E4A00_Object*);   // 0x00000001403E4A00
// iblis: differs the result is used here
void* sub_00000001403E5790(void*);   // 0x00000001403E5790
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001403D69D0
void sub_00000001403D69D0(void** pArg1)
{
    if (sub_00000001403E45F0(g_0000000149D35148))
        return;
    void* pLocal1 = sub_00000001403E4A00((sub_00000001403E4A00_Object*)g_0000000149D35148);
    if (*pArg1 >= sub_00000001403E5790(pLocal1))
        return;
    void* pLocal2 = sub_00000001403D59E0(pLocal1, *pArg1);
    char* pLocal3 = (char*)sub_000000014033DC20(pLocal2);
    if (bcIsStrNullOrEmpty(pLocal3) || pLocal3[0] == 35)
        return;
    LogWrite((char const*)"Macro", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugMacro.cpp", 162, (char const*)"Running '%s'...", pLocal3);
    unsigned char nLocal4;
    sub_000000014036A8A0(sub_0000000140383FB0_Arg(pLocal3, sub_0000000140335370(&nLocal4)));
}
