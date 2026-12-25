// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142F69FB0;
struct Object_142F6AE00;
struct Object_142F6AE00
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
};

bool sub_0000000142F69FB0(int*, Object_142F69FB0*);   // 0x0000000142F69FB0

// 0x0000000142F6AE00
void* sub_0000000142F6AE00(Object_142F6AE00* pArg1, void* pArg2, int nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_142F6AE00*)(&pArg1->n0C))
    {
        if (sub_0000000142F69FB0(&nArg3, (Object_142F69FB0*)pArg1))
        {
            break;
        }
    }
    return pArg1;
}
