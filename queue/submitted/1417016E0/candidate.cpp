// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417016E0;
struct Object_1417016E0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

extern char g_0000000145C6B138[];   // 0x0000000145C6B138
bool sub_0000000141049250(void*, void*);   // 0x0000000141049250
int sub_00000001413DF4F0(void*);   // 0x00000001413DF4F0
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001417015F0(void*, int);   // 0x00000001417015F0
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014174FB70(void*, int);   // 0x000000014174FB70

// 0x00000001417016E0
int sub_00000001417016E0(Object_1417016E0* pArg1, int nArg2)
{
    int nLocal1 = sub_00000001417015F0(pArg1, nArg2);
    if (sub_0000000141049250(&nLocal1, g_0000000145C6B138))
    {
        nLocal1 = sub_00000001413DF4F0(&pArg1->n08);
        void* pLocal2 = &pArg1->n08;
        int* pLocal3 = (int*)sub_000000014174FB70(pLocal2, nLocal1);
        *pLocal3 = nArg2;
    }
    return nLocal1;
}
