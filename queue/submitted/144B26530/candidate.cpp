// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_144B26530;
struct Object_144B26530
{
    char _unk0x00[0x38];
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_00000001490C3567[];   // 0x00000001490C3567
extern void* g_0000000149CD9460;   // 0x0000000149CD9460
extern void* g_0000000149CD9468;   // 0x0000000149CD9468
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_00000001403FEA90(void*, void*);   // 0x00000001403FEA90
void* sub_000000014337AD30(void*);   // 0x000000014337AD30
void* sub_000000014337AD40(void*, void*, void*);   // 0x000000014337AD40
void sub_000000014337E900(void*);   // 0x000000014337E900
void* sub_0000000143AFC0BC(void*);   // 0x0000000143AFC0BC
bool sub_0000000144A22450(void*, void*, int, unsigned char);   // 0x0000000144A22450

// 0x0000000144B26530
void* sub_0000000144B26530(void* pArg1)
{
    Buffer tLocal1;
    InlineString16(&tLocal1);
    void* pLocal2 = sub_0000000143AFC0BC(g_0000000149CD9460);
    if (!pLocal2)
    {
        unsigned char nLocal3;
        sub_00000001403353E0(pArg1, (void const*)g_00000001490C3567, (unsigned long long)sub_0000000140335370(&nLocal3));
        FreeBuffer(tLocal1);
        return pArg1;
    }
    Object_144B26530 tLocal4;
    unsigned char nLocal5;
    sub_0000000144A22450(sub_000000014337AD40(&tLocal4, pLocal2, sub_000000014337AD30(&nLocal5)), &tLocal1, 1, 63);
    sub_000000014337E900(&tLocal4);
    sub_00000001403FEA90(&tLocal1, g_0000000149CD9468);
    sub_0000000140335390(pArg1, &tLocal1);
    FreeBuffer(tLocal1);
    return pArg1;
}
