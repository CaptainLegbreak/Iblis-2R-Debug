// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442C7050;
struct Object_1442C7050
{
    char _unk0x00[0xAE];
    unsigned char nAE;                      // 0xAE
    char _unk0xAF[0x101];
};

extern unsigned char g_0000000148A32AB0[];   // 0x0000000148A32AB0
void sub_00000001442C6F10(void*, void*);   // 0x00000001442C6F10
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001442C7050
void sub_00000001442C7050(Object_1442C7050* pArg1, int nArg2, void* pArg3)
{
    unsigned char nLocal1 = g_0000000148A32AB0[nArg2];
    for (unsigned char nLocal2 = 0; nLocal2 <= nLocal1; ++nLocal2)
    {
        sub_00000001442C6F10(&pArg1[(unsigned long long)(unsigned int)nLocal2].nAE, pArg3);
    }
}
