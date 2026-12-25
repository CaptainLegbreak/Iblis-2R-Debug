// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct LootFilterString;
struct Object_1403C39E0;
struct LootFilterString
{
    char _unk0x00[0x28];
};

extern char g_000000014B89D4C0[];   // 0x000000014B89D4C0
extern char g_000000014B89D8C0[];   // 0x000000014B89D8C0
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_00000001403C0520(void*);   // 0x00000001403C0520
void* sub_00000001403C39E0(Object_1403C39E0*, void*);   // 0x00000001403C39E0
void* sub_00000001403D8E40(void*, unsigned char);   // 0x00000001403D8E40
void* sub_00000001403FEA90(void*, void*);   // 0x00000001403FEA90
void* sub_000000014040D2A0(void*, void*);   // 0x000000014040D2A0
void sub_00000001457E1630(void*, unsigned char);   // 0x00000001457E1630

// 0x00000001457E1400
void* sub_00000001457E1400(void* pArg1, unsigned char nArg2)
{
    if (nArg2 && g_000000014B89D4C0[0])
    {
        unsigned char nLocal1;
        sub_00000001403353E0(pArg1, (void const*)(g_000000014B89D4C0), (unsigned long long)sub_0000000140335370(&nLocal1));
        return pArg1;
    }
    if (!nArg2 && g_000000014B89D8C0[0])
    {
        unsigned char nLocal2;
        sub_00000001403353E0(pArg1, (void const*)(g_000000014B89D8C0), (unsigned long long)sub_0000000140335370(&nLocal2));
        return pArg1;
    }
    LootFilterString tLocal3;
    sub_00000001457E1630(&tLocal3, nArg2);
    if (sub_00000001403975D0(&tLocal3))
        sub_0000000140387B90(&tLocal3, (void*)"C:\\ProgramData\\");
    void* pLocal4;
    if (*(char*)sub_00000001403C0520(sub_00000001403C39E0((Object_1403C39E0*)(&tLocal3), &pLocal4)) != 92)
        sub_00000001403D8E40(&tLocal3, 92);
    sub_00000001403FEA90(&tLocal3, (void*)"Blizzard Entertainment");
    sub_00000001403D8E40(&tLocal3, 92);
    sub_00000001403FEA90(&tLocal3, (void*)"Telemetry");
    sub_00000001403D8E40(&tLocal3, 92);
    void* pLocal5;
    if (*(char*)sub_00000001403C0520(sub_00000001403C39E0((Object_1403C39E0*)(&tLocal3), &pLocal5)) != 92)
        sub_00000001403D8E40(&tLocal3, 92);
    if (nArg2)
    {
        if (sub_000000014033EFC0(&tLocal3) < (void*)0x400)
            sub_000000014040D2A0(g_000000014B89D4C0, sub_000000014033DC20(&tLocal3));
    }
    else if (sub_000000014033EFC0(&tLocal3) < (void*)0x400)
        sub_000000014040D2A0(g_000000014B89D8C0, sub_000000014033DC20(&tLocal3));
    sub_0000000140335390(pArg1, &tLocal3);
    FreeBuffer(*(Buffer*)(&tLocal3));
    return pArg1;
}
