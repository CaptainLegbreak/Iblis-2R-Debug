// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C724D0;
struct Object_140C724D0
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};

bool sub_0000000140C73370(void*, int);   // 0x0000000140C73370

// 0x0000000140C724D0
bool sub_0000000140C724D0(Object_140C724D0* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140C724D0*)(&pArg1->n02))
    {
        if (sub_0000000140C73370(pArg3, pArg1->n00))
        {
            return true;
        }
    }
    return false;
}
