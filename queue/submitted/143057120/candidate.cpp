// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143057120;
struct Object_143057120_1;
struct Object_143057120
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_143057120_1
{
    int _unk0x00[3];
};


// 0x0000000143057120
void* sub_0000000143057120(Object_143057120* pArg1, void* pArg2, unsigned long long nArg3)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = (Object_143057120_1*)pArg1->p00 + (nArg3);
    return pArg1;
}
