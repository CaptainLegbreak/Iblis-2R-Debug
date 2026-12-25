// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C72540;
struct Object_140C72540
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};

bool sub_0000000140C73510(void*, void*);   // 0x0000000140C73510

// 0x0000000140C72540
bool sub_0000000140C72540(Object_140C72540* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140C72540*)(&pArg1->n08))
    {
        if (sub_0000000140C73510(&nArg3, pArg1->p00))
        {
            return true;
        }
    }
    return false;
}
