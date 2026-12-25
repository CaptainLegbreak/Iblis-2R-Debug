// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403416B0;
struct Object_1403416B0_1;
struct Object_1403416B0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_1403416B0_1
{
    Object_1403416B0* p00;              // 0x00
};


// 0x00000001403416B0
void sub_00000001403416B0(void* pArg1, void* pArg2)
{
    Object_1403416B0_1* pLocal1 = (Object_1403416B0_1*)pArg2;
    void* pLocal3;
    if (pLocal1)
    {
        void* pLocal2 = pLocal1->p00->p10;
        pLocal3 = ((void* (*)(void*, int))pLocal2)(pLocal1, 1);
        return;
    }
    pLocal3 = 0;
}
