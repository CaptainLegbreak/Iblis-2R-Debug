// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1412D3B30;
struct Object_1412400B0;
struct Object_1412400B0_1;
struct Object_1412400B0
{
    char _unk0x00[0xA8];
    unsigned char nA8;                  // 0xA8
};
struct Object_1412400B0_1
{
    int n00;                            // 0x00
};

bool sub_00000001412D3B30(Object_1412D3B30*, int);   // 0x00000001412D3B30

// 0x00000001412400B0
void* sub_00000001412400B0(Object_1412400B0* pArg1, void* pArg2, Object_1412400B0_1* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_1412400B0*)(&pArg1->nA8))
    {
        if (sub_00000001412D3B30((Object_1412D3B30*)pArg1, pArg3->n00))
        {
            break;
        }
    }
    return pArg1;
}
