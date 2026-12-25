// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14066CA70;
struct Object_14066CA70_1;
struct Object_14066CA70
{
    void* p00;                          // 0x00
};
struct Object_14066CA70_1
{
    void* p00;                          // 0x00
};

void _Construct_in_place(void*, void*);   // 0x000000014058EAC0
void* sub_000000014058F890(void*);   // 0x000000014058F890
void* sub_0000000140688F10(void*, void*);   // 0x0000000140688F10

// 0x000000014066CA70
void sub_000000014066CA70(Object_14066CA70* pArg1, void* pArg2)
{
    Object_14066CA70_1* pLocal1 = (Object_14066CA70_1*)sub_000000014058F890(sub_0000000140688F10(pArg2, (void*)1));
    void* pLocal2 = pArg1;
    _Construct_in_place(pLocal1, &pLocal2);
    pArg1->p00 = pLocal1;
    pLocal1->p00 = pArg1;
}
