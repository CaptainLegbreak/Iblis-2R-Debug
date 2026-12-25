// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B32B50;
struct Object_140B32B50
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};

bool sub_0000000140B35660(void*, void*);   // 0x0000000140B35660
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000140B32B50
bool sub_0000000140B32B50(Object_140B32B50* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140B32B50*)(&pArg1->n08))
    {
        if (!sub_0000000140B35660(&nArg3, pArg1->p00))
        {
            return false;
        }
    }
    return true;
}
