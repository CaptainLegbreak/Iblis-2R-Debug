// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144AE6A70;
struct Object_144AE6A70_1;
struct Object_144AE6A70_2;
struct Object_144AE6A70_3;
struct Object_144AE6A70
{
    void* p00;                          // 0x00
};
struct Object_144AE6A70_1
{
    void* p00;                          // 0x00
};
struct Object_144AE6A70_2
{
    void* p00;                          // 0x00
};
struct Object_144AE6A70_3
{
    void* p00;                          // 0x00
};

void* sub_0000000140600B90(void*);   // 0x0000000140600B90
void* sub_0000000144ACDBD0(void*);   // 0x0000000144ACDBD0
void* sub_0000000144ACDBE0(void*);   // 0x0000000144ACDBE0
void* sub_0000000144AE5E20(void*);   // 0x0000000144AE5E20

// 0x0000000144AE6A70
void sub_0000000144AE6A70(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = ((Object_144AE6A70*)sub_0000000144AE5E20(pArg2))->p00;
    void* pLocal2 = pArg1;
    void* pLocal3 = ((Object_144AE6A70_1*)sub_0000000140600B90(pArg5))->p00;
    void* pLocal4 = ((Object_144AE6A70_2*)sub_0000000144ACDBE0(pArg4))->p00;
    void* pLocal5 = ((Object_144AE6A70_3*)sub_0000000144ACDBD0(pArg3))->p00;
    ((void (*)(void*, void*, void*, void*))pLocal2)(pLocal1, pLocal5, pLocal4, pLocal3);
}
