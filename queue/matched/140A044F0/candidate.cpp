// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1405DFF60;
struct Object_140A044F0;
struct Object_140A044F0_1;
struct Object_140A044F0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_140A044F0_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

unsigned char sub_00000001405DFF60(Object_1405DFF60*);   // 0x00000001405DFF60
void* sub_0000000140A04B90(void*, void*);   // 0x0000000140A04B90

// 0x0000000140A044F0
void* sub_0000000140A044F0(Object_140A044F0* pArg1, Object_140A044F0_1* pArg2)
{
    sub_0000000140A04B90(pArg1, 0);
    pArg1->p08 = pArg2->p08;
    if (pArg1->p08)
    {
        if (sub_00000001405DFF60((Object_1405DFF60*)pArg1->p08))
        {
            pArg1->p00 = pArg2->p00;
        }
        else
        {
            pArg1->p08 = 0;
        }
    }
    return pArg1;
}
