// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1416C5110;
struct Object_1416C5110
{
    void* p00;                          // 0x00
};

void sub_00000001416BE9C0(void*, void*, int);   // 0x00000001416BE9C0

// 0x00000001416C5110
void sub_00000001416C5110(Object_1416C5110* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = pArg1->p00;
    sub_00000001416BE9C0(pLocal1, pArg2, nArg3);
}
