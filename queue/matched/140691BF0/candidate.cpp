// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140691BF0;
struct Object_140691BF0
{
    void* p00;                          // 0x00
};

struct Object_140336000
{
    void* sub_0000000140691AC0(unsigned long long, long long, unsigned char);   // 0x0000000140691AC0
    void* _unk0x00[1];
};

// 0x0000000140691BF0
void* sub_0000000140691BF0(Object_140691BF0* pArg1, void* pArg2, unsigned char nArg3)
{
    unsigned long long nLocal1 = (unsigned long long)((char*)pArg2 - (char*)pArg1->p00);
    ((Object_140336000*)pArg1)->sub_0000000140691AC0(nLocal1, 1, nArg3);
    return (char*)pArg1->p00 + nLocal1;
}
