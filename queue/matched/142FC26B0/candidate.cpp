// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142FC26B0;
struct Object_142FC26B0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

extern char g_000000014B024580[];   // 0x000000014B024580
void* sub_0000000142FC2930(void*, int);   // 0x0000000142FC2930

// 0x0000000142FC26B0
void* sub_0000000142FC26B0(void* pArg1, int nArg2)
{
    Object_142FC26B0* pLocal1 = (Object_142FC26B0*)sub_0000000142FC2930(pArg1, nArg2);
    if (pLocal1)
    {
        return &pLocal1->n08;
    }
    return g_000000014B024580;
}
