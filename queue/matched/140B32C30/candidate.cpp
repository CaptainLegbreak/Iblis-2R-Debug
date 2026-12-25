// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B32C30;
struct Object_140B32C30
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};

bool sub_0000000140B354F0(void*, void*);   // 0x0000000140B354F0

// 0x0000000140B32C30
bool sub_0000000140B32C30(Object_140B32C30* pArg1, void* pArg2, unsigned short nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140B32C30*)(&pArg1->n08))
    {
        if (sub_0000000140B354F0(&nArg3, pArg1->p00))
        {
            return true;
        }
    }
    return false;
}
