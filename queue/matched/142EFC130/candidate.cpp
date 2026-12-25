// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EFDBA0;
struct Object_142EFDBA0_2;
struct Object_142EFC130;
struct Object_142EFC130
{
    char _unk0x00[0xD0];
    unsigned char nD0;                  // 0xD0
};

bool sub_0000000142EFDBA0(Object_142EFDBA0_2*, Object_142EFDBA0*);   // 0x0000000142EFDBA0

// 0x0000000142EFC130
void* sub_0000000142EFC130(Object_142EFC130* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_142EFC130*)(&pArg1->nD0))
    {
        if (sub_0000000142EFDBA0((Object_142EFDBA0_2*)(&pArg3), (Object_142EFDBA0*)pArg1))
        {
            break;
        }
    }
    return pArg1;
}
