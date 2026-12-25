// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1414A4380;
struct Object_1414C8D50;
struct Object_1414C8D50
{
    void* p00;                          // 0x00
    float f08;                          // 0x08
};

void sub_00000001414A4380(void*, Object_1414A4380*, float);   // 0x00000001414A4380

// 0x00000001414C8D50
void sub_00000001414C8D50(Object_1414C8D50* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1->p00;
    sub_00000001414A4380(pLocal1, (Object_1414A4380*)pArg2, pArg1->f08);
}
