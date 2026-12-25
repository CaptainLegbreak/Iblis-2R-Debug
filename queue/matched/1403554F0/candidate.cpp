// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403554F0;
struct Object_1403554F0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};


// 0x00000001403554F0
void* sub_00000001403554F0(Object_1403554F0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = pArg3;
    pArg1->p10 = pArg4;
    return pArg1;
}
