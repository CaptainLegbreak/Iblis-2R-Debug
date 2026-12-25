// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1416CF340;
struct Object_1416CF340
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
    int n2C;                            // 0x2C
};

void sub_0000000140355410(void*, void*);   // 0x0000000140355410
void* sub_00000001416CDC70(void*);   // 0x00000001416CDC70

// 0x00000001416CF340
void* sub_00000001416CF340(Object_1416CF340* pArg1, void* pArg2, int nArg3, int nArg4)
{
    void* pLocal1 = pArg1;
    sub_0000000140355410(pLocal1, sub_00000001416CDC70(pArg2));
    pArg1->n28 = nArg3;
    pArg1->n2C = nArg4;
    return pArg1;
}
