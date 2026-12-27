// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437E8B90;
struct Object_1437E8B90
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    char _unk0x04[0x2];
    unsigned short n06;                 // 0x06
    unsigned short n08;                 // 0x08
    unsigned short n0A;                 // 0x0A
    unsigned short n0C;                 // 0x0C
    unsigned short n0E;                 // 0x0E
};

extern char g_0000000149AF2C38[];   // 0x0000000149AF2C38

// 0x00000001437E8B90
void sub_00000001437E8B90(void* pArg1, void* pArg2, Object_1437E8B90* pArg3)
{
    char nLocal1 = pArg3->n08 < 12 ? (unsigned char)65 : (unsigned char)80;
    unsigned short nLocal2 = pArg3->n08;
    if (nLocal2 > 12)
    {
        nLocal2 = (unsigned short)(nLocal2 - 12);
    }
    else
    {
        if (!nLocal2)
        {
            nLocal2 = 12;
        }
    }
    void* pLocal3 = pArg1;
    ((void (*)(void*, void*, void*, void*, int, int, int, int, int, int, int))pLocal3)(pArg2, (void*)"%-10s%3s %2d, %4d %2d:%02d:%02d.%03d %cM", (void*)"Time:", (int*)g_0000000149AF2C38 + (pArg3->n02 - 1), pArg3->n06, pArg3->n00, nLocal2, pArg3->n0A, pArg3->n0C, pArg3->n0E, nLocal1);
}
