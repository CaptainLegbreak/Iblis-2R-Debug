// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1452B98A0;
struct Object_1452B98A0_1;
struct Object_1452B98A0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1452B98A0_1
{
    void* p00;                          // 0x00
};

void* sub_0000000140381680(void*);   // 0x0000000140381680
void* sub_0000000140600BA0(void*);   // 0x0000000140600BA0

// 0x00000001452B98A0
void* sub_00000001452B98A0(Object_1452B98A0* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = ((Object_1452B98A0_1*)sub_0000000140600BA0(pArg2))->p00;
    pArg1->p08 = sub_0000000140381680(pArg3);
    return pArg1;
}
