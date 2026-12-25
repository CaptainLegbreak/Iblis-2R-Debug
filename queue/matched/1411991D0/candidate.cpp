// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403477F0;
struct Object_1411991D0;
struct Object_1411991D0_1;
struct Object_1411991D0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1411991D0_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

unsigned char sub_00000001403477F0(Object_1403477F0*);   // 0x00000001403477F0
void sub_0000000141090520(void*, void*);   // 0x0000000141090520

// 0x00000001411991D0
void* sub_00000001411991D0(Object_1411991D0* pArg1, Object_1411991D0_1* pArg2, void* pArg3)
{
    sub_0000000141090520(pArg1, pArg3);
    pArg1->p08 = pArg2->p08;
    if (pArg1->p08 && !sub_00000001403477F0((Object_1403477F0*)pArg1->p08))
    {
        pArg1->p00 = 0;
    }
    return pArg1;
}
