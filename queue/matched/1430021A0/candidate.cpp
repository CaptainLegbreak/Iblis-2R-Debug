// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1430021A0;
struct Object_1430021A0
{
    char _unk0x00[0xA0];
    unsigned char nA0;                  // 0xA0
};

void* sub_0000000143002630(void*, void*, unsigned char);   // 0x0000000143002630

// 0x00000001430021A0
unsigned char sub_00000001430021A0(void* pArg1, void* pArg2)
{
    unsigned char nLocal1 = 0;
    unsigned char nLocal2 = 1;
    Object_1430021A0* pLocal3 = (Object_1430021A0*)sub_0000000143002630(pArg1, pArg2, 1);
    if (pLocal3)
    {
        nLocal1 = pLocal3->nA0;
    }
    return (unsigned char)nLocal1;
}
