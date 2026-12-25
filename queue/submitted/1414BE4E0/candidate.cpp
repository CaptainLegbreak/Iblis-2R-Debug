// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1414BE4E0;
struct Object_1414BE4E0_1;
struct Object_1414BE4E0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    float f10;                          // 0x10
};
struct Object_1414BE4E0_1
{
    float f00;                          // 0x00
};


// 0x00000001414BE4E0
void* sub_00000001414BE4E0(Object_1414BE4E0* pArg1, void* pArg2, void* pArg3, Object_1414BE4E0_1* pArg4)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = pArg3;
    pArg1->f10 = pArg4->f00;
    return pArg1;
}
