// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144AD15B0;
struct Object_144AD15B0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};


// 0x0000000144AD15B0
void* sub_0000000144AD15B0(Object_144AD15B0* pArg1, int nArg2, void* pArg3, void* pArg4, void* pArg5)
{
    pArg1->n00 = nArg2;
    pArg1->p08 = pArg3;
    pArg1->p10 = pArg4;
    pArg1->p18 = pArg5;
    return pArg1;
}
