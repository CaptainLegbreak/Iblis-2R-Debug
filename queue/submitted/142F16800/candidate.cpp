// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143092070_2;
struct Object_142F16800;
struct Object_142F16800
{
    char _unk0x00[0xCF38];
    unsigned char nCF38;                // 0xCF38
    char _unk0xCF39[0x12BC0F];
    unsigned char n138B48;              // 0x138B48
};

extern void* g_00000001479BD898;   // 0x00000001479BD898
void sub_0000000143092070(Object_143092070_2*, void*, void*);   // 0x0000000143092070

// 0x0000000142F16800
void sub_0000000142F16800(Object_142F16800* pArg1)
{
    void* pLocal1 = &pArg1->n138B48;
    sub_0000000143092070((Object_143092070_2*)pLocal1, &pArg1->nCF38, g_00000001479BD898);
}
