// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431A9A20;
struct Object_1431A9A20
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};

unsigned short sub_00000001431AB230(void*, void*);   // 0x00000001431AB230

// 0x00000001431A9A20
bool sub_00000001431A9A20(Object_1431A9A20* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_1431A9A20*)(&pArg1->n20))
    {
        if (sub_00000001431AB230(&nArg3, pArg1))
        {
            return true;
        }
    }
    return false;
}
