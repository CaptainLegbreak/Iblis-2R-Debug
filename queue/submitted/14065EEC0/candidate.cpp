// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D4670;
struct Object_14065EEC0;
struct sub_00000001403FBAB0_Arg;
struct sub_00000001403FBAB0_Arg
{
    sub_00000001403FBAB0_Arg(void*);   // 0x00000001403FBAB0
    sub_00000001403FBAB0_Arg(const sub_00000001403FBAB0_Arg&);
    char _unk0x00[0x118];
};
struct Object_14065EEC0
{
    char _unk0x00[0x120];
};

extern char g_0000000145C6654D[];   // 0x0000000145C6654D
extern int g_0000000149E89040;   // 0x0000000149E89040
extern int g_0000000149E89044;   // 0x0000000149E89044
void* sub_0000000140335370(void*);   // 0x0000000140335370
float sub_000000014036A8A0(sub_00000001403FBAB0_Arg);   // 0x000000014036A8A0
// iblis: differs its verified types are not declared in this unit
void* sub_0000000140383FB0(void*, void*, void*);   // 0x0000000140383FB0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
float sub_0000000140386330(void*);   // 0x0000000140386330
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
bool sub_000000014294EC40(void*, void*);   // 0x000000014294EC40
bool sub_0000000142953CB0(void*, void*, int, int, int);   // 0x0000000142953CB0

// 0x000000014065EEC0
void sub_000000014065EEC0()
{
    sub_0000000142953CB0((void*)"Damage", &g_0000000149E89040, 1, 100, 0);
    sub_0000000142953CB0((void*)"Duration (seconds)", &g_0000000149E89044, 1, 100, 0);
    int nLocal1 = 0;
    void* pLocal2;
    if (sub_000000014294EC40((void*)"Apply Cold", sub_00000001403D4670((Object_1403D4670*)(&pLocal2), 0.0f, 0.0f)))
        nLocal1 = 4;
    void* pLocal3;
    if (sub_000000014294EC40((void*)"Apply Poison", sub_00000001403D4670((Object_1403D4670*)(&pLocal3), 0.0f, 0.0f)))
        nLocal1 = 5;
    void* pLocal4;
    if (sub_000000014294EC40((void*)"Apply Stun", sub_00000001403D4670((Object_1403D4670*)(&pLocal4), 0.0f, 0.0f)))
        nLocal1 = 9;
    void* pLocal5;
    if (sub_000000014294EC40((void*)"Apply Freeze", sub_00000001403D4670((Object_1403D4670*)(&pLocal5), 0.0f, 0.0f)))
        nLocal1 = 12;
    void* pLocal6;
    if (sub_000000014294EC40((void*)"Apply Fire", sub_00000001403D4670((Object_1403D4670*)(&pLocal6), 0.0f, 0.0f)))
        nLocal1 = 1;
    if (nLocal1 != 0)
    {
        Object_14065EEC0 tLocal7;
        unsigned char nLocal8;
        sub_0000000140383FB0(&tLocal7, g_0000000145C6654D, sub_0000000140335370(&nLocal8));
        sub_00000001404109E0(&tLocal7, (void*)"debugdamage %lu %lu %lu", nLocal1, g_0000000149E89040, g_0000000149E89044 * 25);
        sub_000000014036A8A0(sub_00000001403FBAB0_Arg(&tLocal7));
        sub_0000000140386330(&tLocal7);
    }
}
