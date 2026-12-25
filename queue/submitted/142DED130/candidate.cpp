// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142DED130;
struct Object_142DED130_1;
struct Object_142DED130
{
    void* p00;                          // 0x00
};
struct Object_142DED130_1
{
    Object_142DED130* p00;              // 0x00
};


// 0x0000000142DED130
void sub_0000000142DED130(void* pArg1, void* pArg2)
{
    Object_142DED130_1* pLocal1 = (Object_142DED130_1*)pArg2;
    void* pLocal3;
    if (pLocal1)
    {
        void* pLocal2 = pLocal1->p00->p00;
        pLocal3 = ((void* (*)(void*, int))pLocal2)(pLocal1, 1);
        return;
    }
    pLocal3 = 0;
}
