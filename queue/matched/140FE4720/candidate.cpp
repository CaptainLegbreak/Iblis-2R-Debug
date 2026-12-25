// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140FE4720;
struct Object_140FE4720_1;
struct Object_140FE4720_2;
struct Object_140FE4720
{
    void* p00;                          // 0x00
};
struct Object_140FE4720_1
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};
struct Object_140FE4720_2
{
    void* p00;                          // 0x00
};

void* sub_0000000140600B90(void*);   // 0x0000000140600B90
void* sub_0000000140FE3410(void*);   // 0x0000000140FE3410

// 0x0000000140FE4720
void sub_0000000140FE4720(Object_140FE4720_1* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = ((Object_140FE4720*)sub_0000000140FE3410(pArg2))->p00;
    void* pLocal2 = &((char*)pLocal1)[pArg1->n08];
    void* pLocal3 = pArg1->p00;
    void* pLocal4 = ((Object_140FE4720_2*)sub_0000000140600B90(pArg3))->p00;
    ((void (*)(void*, void*))pLocal3)(pLocal2, pLocal4);
}
