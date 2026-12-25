// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403477F0;
struct Object_1404763E0;
struct Object_1404763E0_1;
struct Object_1404763E0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1404763E0_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

unsigned char sub_00000001403477F0(Object_1403477F0*);   // 0x00000001403477F0
void sub_0000000140474A40(void*, void*);   // 0x0000000140474A40

// 0x00000001404763E0
void* sub_00000001404763E0(Object_1404763E0_1* pArg1, Object_1404763E0* pArg2)
{
    sub_0000000140474A40(pArg1, pArg2->p00);
    pArg1->p08 = pArg2->p08;
    if (pArg1->p08 && !sub_00000001403477F0((Object_1403477F0*)pArg1->p08))
    {
        pArg1->p00 = 0;
    }
    return pArg1;
}
