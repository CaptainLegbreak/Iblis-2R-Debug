// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403802C0;
struct Object_1403802C0
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};

bool sub_000000014037AAA0(void*, void*);   // 0x000000014037AAA0

// 0x00000001403802C0
bool sub_00000001403802C0(Object_1403802C0* pArg1, void* pArg2, int nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_1403802C0*)(&pArg1->n14))
    {
        if (sub_000000014037AAA0(&nArg3, pArg1))
        {
            return true;
        }
    }
    return false;
}
