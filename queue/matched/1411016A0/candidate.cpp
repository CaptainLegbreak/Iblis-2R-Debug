// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1411016A0;
struct Object_1411016A0_1;
struct Object_1411016A0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_1411016A0_1
{
    void* p00;                          // 0x00
};


// 0x00000001411016A0
void* sub_00000001411016A0(Object_1411016A0* pArg1, void* pArg2, void* pArg3, Object_1411016A0_1* pArg4)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = pArg3;
    pArg1->p10 = pArg4->p00;
    return pArg1;
}
