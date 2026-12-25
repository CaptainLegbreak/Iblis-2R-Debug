// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142ED3850;
struct Object_142ED3850_1;
struct Object_142ED3850
{
    void* p00;                          // 0x00
};
struct Object_142ED3850_1
{
    void* p00;                          // 0x00
};

void* sub_00000001415616F0(void*);   // 0x00000001415616F0
void* sub_0000000141561790(void*);   // 0x0000000141561790

// 0x0000000142ED3850
void sub_0000000142ED3850(Object_142ED3850* pArg1, Object_142ED3850_1* pArg2, void* pArg3)
{
    void* pLocal1 = pArg3;
    if (pLocal1)
    {
        if (pArg1)
        {
            pArg1->p00 = sub_0000000141561790(pLocal1);
        }
        if (pArg2)
        {
            pArg2->p00 = sub_00000001415616F0(pLocal1);
        }
    }
}
