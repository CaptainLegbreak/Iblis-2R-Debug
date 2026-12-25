// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1410BDE50;
struct Object_1410BDE50
{
    void* p00;                          // 0x00
};

void* sub_0000000140363580(void*);   // 0x0000000140363580
void sub_00000001411313F0(void*);   // 0x00000001411313F0
void sub_0000000141974E60(void*);   // 0x0000000141974E60

// 0x00000001410BDE50
void* sub_00000001410BDE50(Object_1410BDE50* pArg1, void* pArg2)
{
    pArg1->p00 = sub_0000000140363580(pArg2);
    if (pArg1->p00)
    {
        sub_0000000141974E60(pArg1->p00);
        sub_00000001411313F0(pArg2);
    }
    return pArg1;
}
