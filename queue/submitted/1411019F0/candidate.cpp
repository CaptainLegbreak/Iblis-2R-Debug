// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1411019F0;
struct Object_1411019F0_1;
struct Object_1411019F0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_1411019F0_1
{
    void* p00;                          // 0x00
};


// 0x00000001411019F0
void* sub_00000001411019F0(Object_1411019F0* pArg1, Object_1411019F0_1* pArg2, void* pArg3, void* pArg4)
{
    pArg1->p00 = pArg2->p00;
    pArg1->p08 = pArg3;
    pArg1->p10 = pArg4;
    return pArg1;
}
