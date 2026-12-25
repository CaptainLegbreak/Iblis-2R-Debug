// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436F4960;
struct Object_1436F4960
{
    char _unk0x00[0xBF];
    unsigned char nBF;                      // 0xBF
};

extern int g_000000014B085C24;   // 0x000000014B085C24
int sub_00000001436F2DD0(int, void*, void*);   // 0x00000001436F2DD0
void* sub_00000001436F34F0(void*);   // 0x00000001436F34F0
int sub_00000001436F47D0(void*, int, int, int);   // 0x00000001436F47D0
void* sub_00000001436FE890(void*);   // 0x00000001436FE890
// iblis: differs the result is used here
extern "C" __declspec(dllimport) void ReleaseCapture();

// 0x00000001436F4960
unsigned char sub_00000001436F4960(void* pArg1, int nArg2, void* pArg3, int* pArg4)
{
    int nLocal1;
    if (!sub_00000001436F2DD0(nArg2, pArg3, &nLocal1))
        return 0;
    g_000000014B085C24 &= ~nLocal1;
    if (g_000000014B085C24 == 0)
    {
        Object_1436F4960* pLocal2 = (Object_1436F4960*)sub_00000001436F34F0(sub_00000001436FE890(pArg1));
        pLocal2->nBF = 1;
        ReleaseCapture();
        pLocal2->nBF = 0;
    }
    int nLocal3 = sub_00000001436F47D0(pArg1, nArg2, nLocal1, 14);
    if (pArg4)
        *pArg4 = nLocal3;
    return 1;
}
