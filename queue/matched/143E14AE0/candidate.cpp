// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143E14AE0;
struct Object_143E14AE0_1;
struct Object_143E14AE0_2;
struct Object_143E14AE0
{
    char _unk0x00[0x8];
    Object_143E14AE0_2* p08;            // 0x08
};
struct Object_143E14AE0_1
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_143E14AE0_2
{
    Object_143E14AE0_1* p00;            // 0x00
};


// 0x0000000143E14AE0
void sub_0000000143E14AE0(Object_143E14AE0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = pArg1->p08;
    void* pLocal2 = pArg1->p08->p00->p20;
    ((void (*)(void*, void*, void*, void*))pLocal2)(pLocal1, pArg2, pArg3, pArg4);
}
