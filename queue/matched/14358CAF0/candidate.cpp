// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14358CAF0;
struct Object_14358CAF0_1;
struct Object_14358CAF0_2;
struct Object_14358CAF0
{
    unsigned int n00;                   // 0x00
};
struct Object_14358CAF0_1
{
    Object_14358CAF0* p00;              // 0x00
    Object_14358CAF0_2* p08;            // 0x08
};
struct Object_14358CAF0_2
{
    void* p00;                          // 0x00
};


// 0x000000014358CAF0
bool sub_000000014358CAF0(Object_14358CAF0_1* pArg1, int nArg2)
{
    unsigned int nLocal1 = 0;
    for (; nLocal1 < pArg1->p00->n00; ++nLocal1)
    {
        if (nArg2 == ((int*)pArg1->p08->p00)[nLocal1])
        {
            return true;
        }
    }
    return false;
}
