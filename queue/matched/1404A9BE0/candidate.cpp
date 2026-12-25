// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404A9BE0;
struct Object_1404A9BE0_1;
struct Object_1404A9BE0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_1404A9BE0_1
{
    void* p00;                          // 0x00
};

void* sub_00000001404AA750(void*);   // 0x00000001404AA750
void* sub_00000001404AA780(void*);   // 0x00000001404AA780
void* sub_00000001404AAC20(void**, void*);   // 0x00000001404AAC20

// 0x00000001404A9BE0
void* sub_00000001404A9BE0(Object_1404A9BE0* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = ((Object_1404A9BE0_1*)sub_00000001404AA750(pArg2))->p00;
    void* pLocal1 = &pArg1->n08;
    sub_00000001404AAC20((void**)pLocal1, sub_00000001404AA780(pArg3));
    return pArg1;
}
