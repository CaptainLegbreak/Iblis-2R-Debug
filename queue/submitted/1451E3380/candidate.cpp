// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451E3380;
struct Object_1451E3380_1;
struct Object_1451E3380_2;
struct Object_1451E3380_2
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1451E3380_1
{
    void* _unk0x00[4];
};
struct Object_1451E3380
{
    void* _unk0x00[3];
};

extern char g_000000014B89BE38[];   // 0x000000014B89BE38
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
bool sub_00000001404777B0(void*, void*);   // 0x00000001404777B0
void* sub_000000014047E290(void*, void*);   // 0x000000014047E290
void* sub_0000000144A51FF0(void*);   // 0x0000000144A51FF0
void* sub_0000000144A52020(void*, void*, void*);   // 0x0000000144A52020

// 0x00000001451E3380
void* sub_00000001451E3380(void* pArg1, void* pArg2)
{
    Object_1451E3380 tLocal1;
    sub_0000000144A52020(g_000000014B89BE38, &tLocal1, pArg2);
    Object_1451E3380_1 tLocal2;
    if (sub_00000001404777B0(&tLocal1, sub_000000014047E290(g_000000014B89BE38, &tLocal2)))
    {
        D2Value1414FAA90Strc(pArg1, &((Object_1451E3380_2*)sub_0000000144A51FF0(&tLocal1))->n28);
        return pArg1;
    }
    void* pLocal3;
    sub_00000001403353E0(pArg1, (void const*)"?\?", (unsigned long long)sub_0000000140335370(&pLocal3));
    return pArg1;
}
