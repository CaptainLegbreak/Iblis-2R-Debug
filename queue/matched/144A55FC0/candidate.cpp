// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144A55FC0;
struct Object_144A55FC0
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};

bool sub_0000000144A54EA0(void*, void*);   // 0x0000000144A54EA0

// 0x0000000144A55FC0
void* sub_0000000144A55FC0(Object_144A55FC0* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_144A55FC0*)(&pArg1->n48))
    {
        if (sub_0000000144A54EA0(pArg1, pArg3))
        {
            break;
        }
    }
    return pArg1;
}
