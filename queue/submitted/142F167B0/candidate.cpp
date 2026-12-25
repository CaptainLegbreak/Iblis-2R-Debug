// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142F167B0;
struct Object_142F167B0
{
    char _unk0x00[0xC3F8];
    unsigned char nC3F8;                // 0xC3F8
    char _unk0xC3F9[0x12C74F];
    unsigned char n138B48;              // 0x138B48
};

extern void* g_00000001479BD888;   // 0x00000001479BD888
void sub_0000000143091FA0(void*, void*, int, void*);   // 0x0000000143091FA0

// 0x0000000142F167B0
void sub_0000000142F167B0(Object_142F167B0* pArg1)
{
    void* pLocal1 = &pArg1->n138B48;
    sub_0000000143091FA0(pLocal1, &pArg1->nC3F8, 30, g_00000001479BD888);
}
