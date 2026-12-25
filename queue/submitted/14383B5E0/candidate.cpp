// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14383B5E0;
struct Object_14383B5E0_1;
struct Object_14383B5E0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_14383B5E0_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};

void _Peek_143838930(void*);   // 0x0000000143838930
// iblis: differs a member of the C++ library whose name can't be written here

// 0x000000014383B5E0
bool sub_000000014383B5E0(Object_14383B5E0* pArg1, Object_14383B5E0_1* pArg2)
{
    if (!pArg1->n08)
    {
        _Peek_143838930(pArg1);
    }
    if (!pArg2->n08)
    {
        _Peek_143838930(pArg2);
    }
    return (!pArg1->p00 && !pArg2->p00) || (pArg1->p00 && pArg2->p00);
}
