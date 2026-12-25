// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142C7C760;
struct Object_142C7C760_1;
struct Object_142C7C760
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};
struct Object_142C7C760_1
{
    void* p00;                          // 0x00
};


// 0x0000000142C7C760
void* sub_0000000142C7C760(Object_142C7C760* pArg1, Object_142C7C760_1* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    pArg1->p00 = pArg2->p00;
    pArg1->p08 = pArg3;
    pArg1->p10 = pArg4;
    pArg1->p18 = pArg5;
    pArg1->p20 = pArg6;
    return pArg1;
}
