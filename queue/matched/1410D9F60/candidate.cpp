// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1411148D0;
struct Object_1410D9F60;
struct Object_1410D9F60
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};

bool sub_00000001411148D0(void*, Object_1411148D0*);   // 0x00000001411148D0

// 0x00000001410D9F60
bool sub_00000001410D9F60(Object_1410D9F60* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_1410D9F60*)(&pArg1->n20))
    {
        if (!sub_00000001411148D0(&nArg3, (Object_1411148D0*)pArg1))
        {
            return false;
        }
    }
    return true;
}
