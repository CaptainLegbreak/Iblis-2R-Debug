// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A3FC50;
struct Object_144A3FC50_1;
struct Object_144A3FC50_2;
struct Object_144A3FC50_2
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_144A3FC50_1
{
    void* _unk0x00[3];
};
struct Object_144A3FC50
{
    void* _unk0x00[3];
};

extern char g_0000000149045341[];   // 0x0000000149045341
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_0000000144A3FBC0(void*, void*);   // 0x0000000144A3FBC0
bool sub_0000000144A418E0(void*, void*);   // 0x0000000144A418E0
void* sub_0000000144A41DB0(void*);   // 0x0000000144A41DB0
void* sub_0000000144A43710(void*, void*);   // 0x0000000144A43710
void* sub_0000000144A45360(void*, void*, void*);   // 0x0000000144A45360

// 0x0000000144A3FC50
void* sub_0000000144A3FC50(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_0000000144A3FBC0(pArg1, pArg3);
    if (pLocal1)
    {
        Object_144A3FC50 tLocal2;
        sub_0000000144A45360(pLocal1, &tLocal2, pArg4);
        Object_144A3FC50_1 tLocal3;
        if (sub_0000000144A418E0(&tLocal2, sub_0000000144A43710(pLocal1, &tLocal3)))
        {
            D2Value1414FAA90Strc(pArg2, &((Object_144A3FC50_2*)sub_0000000144A41DB0(&tLocal2))->n28);
            return pArg2;
        }
    }
    unsigned char nLocal4;
    sub_00000001403353E0(pArg2, (void const*)g_0000000149045341, (unsigned long long)sub_0000000140335370(&nLocal4));
    return pArg2;
}
