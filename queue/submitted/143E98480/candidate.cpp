// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143EAF300;
struct Object_143EAF300_2;
struct Object_143E98480;
struct Object_143E98480_1;
struct Object_143E98480_2;
struct Object_143E98480
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    int n0C;                            // 0x0C
    char _unk0x10[0x4];
    int n14;                            // 0x14
    char _unk0x18[0x40];
    int n58;                            // 0x58
};
struct Object_143E98480_1
{
    char _unk0x00[0x14];
    unsigned int n14;                   // 0x14
};
struct Object_143E98480_2
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
};

extern char g_000000014B7FF310[];   // 0x000000014B7FF310
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
int D2CMPSpriteBuildName(void*, void*);   // 0x0000000143E94DD0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
int D2CMPSpriteBuildPath(void*, void*, void*, void*);   // 0x0000000143E95360
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
int sub_0000000143E97ED0(void*, void*, int, int, void*, unsigned char);   // 0x0000000143E97ED0
bool sub_0000000143EA0210(void*);   // 0x0000000143EA0210
void* sub_0000000143EA02B0(void*);   // 0x0000000143EA02B0
void* sub_0000000143EA5700(void*);   // 0x0000000143EA5700
int sub_0000000143EABD90(int, int);   // 0x0000000143EABD90
void* sub_0000000143EAF300(Object_143EAF300_2*, Object_143EAF300*, int*, void*, void*);   // 0x0000000143EAF300

// 0x0000000143E98480
void D2CMPSpriteLoadConvertedEntry(Object_143E98480* pArg1, int nArg2, unsigned int nArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, int nArg8)
{
    sub_0000000143EA0210(pArg4) || (_wassert(L"ptCelData", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp", 0x53F), 0);
    pArg1 || (_wassert(L"ptCelContext", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp", 0x540), 0);
    if (!sub_0000000143EA0210(pArg4) || !pArg1)
    {
        return;
    }
    int nLocal1 = 1;
    if ((pArg1->n0C != 6 || !(pArg1->n08 & 2)) && !pArg1->n0C && (!(pArg1->n08 & 8) || !pArg1->n14 || pArg1->n14 == 17))
    {
        nLocal1 = 0;
    }
    if (!nArg2 && nArg3 > 1 && nLocal1)
    {
        int nLocal2 = nArg2 + nArg3;
        int nLocal3 = nLocal2 + nArg3;
        int nLocal4 = sub_0000000143EABD90(nLocal2, nLocal3);
        int nLocal7;
        if (((Object_143E98480_1*)sub_0000000143EA02B0(pArg4))->n14 > 1)
        {
            nLocal7 = (unsigned int)(nLocal4 * 64) / (unsigned int)((Object_143E98480_2*)sub_0000000143EA02B0(pArg4))->n14;
        }
        else
        {
            nLocal7 = 1;
        }
        pArg1->n58 = nLocal7;
        switch ((long long)sub_0000000143EAF300((Object_143EAF300_2*)g_000000014B7FF310, (Object_143EAF300*)pArg1, &nArg2, &nArg3, sub_0000000143EA5700(pArg4)))
        {
        case 0:
            nArg2 == 1 || (_wassert(L"dwDirBlock == 1", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp", 0x560), 0);
            nArg3 > 1 || (_wassert(L"dwDirBlockSize > 1", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp", 0x561), 0);
            if (!(char)((unsigned char*)pArg5)[0] && !D2CMPSpriteBuildName(pArg1, pArg5))
            {
                break;
            }
            if (!(char)((unsigned char*)pArg6)[0] && !D2CMPSpriteBuildPath(pArg1, pArg6, pArg7, pArg5))
            {
                break;
            }
            if (nArg8)
            {
                sub_0000000143E97ED0(pArg1, pArg4, nArg2, nArg3, pArg6, 1);
                return;
            }
            sub_0000000143E97ED0(pArg1, pArg4, nArg2, nArg3, pArg6, 0);
        }
    }
}
