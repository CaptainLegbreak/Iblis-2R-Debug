// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140469850_1;
struct Object_140469B90;
struct Object_140469B90_1;
struct Object_140469B90
{
    long long _unk0x00[48];
};
struct Object_140469B90_1
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
    unsigned char n05;                  // 0x05
    unsigned char n06;                  // 0x06
    unsigned char n07;                  // 0x07
};

extern int g_0000000149955104;   // 0x0000000149955104
extern Object_140469850_1 g_0000000149D47080[];   // 0x0000000149D47080
extern int g_0000000149D4B888;   // 0x0000000149D4B888
extern int g_0000000149D4B88C;   // 0x0000000149D4B88C
extern int g_0000000149D4F8A0[];   // 0x0000000149D4F8A0

// 0x0000000140469B90
void DLIGHTMAP_AddGridLight(int nArg1, int nArg2, int nArg3, unsigned char nArg4, unsigned char nArg5, unsigned char nArg6)
{
    nArg1 = (nArg1 >> 3) - g_0000000149D4B888;
    if (nArg1 < 0 || nArg1 >= 48)
    {
        return;
    }
    nArg2 = (nArg2 >> 3) - g_0000000149D4B88C;
    if (nArg2 < 0 || nArg2 >= 48)
    {
        return;
    }
    Object_140469B90_1* pLocal1 = (Object_140469B90_1*)((void**)((Object_140469B90*)g_0000000149D47080 + nArg2) + nArg1);
    int nLocal2 = pLocal1->n04;
    int nLocal3 = (unsigned int)(nArg3 + nLocal2) < 255 ? nArg3 + nLocal2 : 255;
    if (g_0000000149955104)
    {
        int nLocal4 = ((int*)g_0000000149D4F8A0)[nLocal3];
        int nLocal5 = (unsigned int)((pLocal1->n05 * nLocal2 + nArg4 * nArg3) * nLocal4) >> 16;
        if (nLocal5 > 255)
        {
            nLocal5 = 255;
        }
        int nLocal6 = (unsigned int)((pLocal1->n06 * nLocal2 + nArg5 * nArg3) * nLocal4) >> 16;
        if (nLocal6 > 255)
        {
            nLocal6 = 255;
        }
        int nLocal7 = (unsigned int)((pLocal1->n07 * nLocal2 + nArg6 * nArg3) * nLocal4) >> 16;
        if (nLocal7 > 255)
        {
            nLocal7 = 255;
        }
        pLocal1->n04 = *(unsigned char*)((char*)&nLocal3 + 0);
        pLocal1->n05 = *(unsigned char*)((char*)&nLocal5 + 0);
        pLocal1->n06 = *(unsigned char*)((char*)&nLocal6 + 0);
        pLocal1->n07 = *(unsigned char*)((char*)&nLocal7 + 0);
        return;
    }
    pLocal1->n04 = *(unsigned char*)((char*)&nLocal3 + 0);
    pLocal1->n05 = 0;
    pLocal1->n06 = 0;
    pLocal1->n07 = 0;
}
