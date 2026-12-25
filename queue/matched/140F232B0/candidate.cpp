// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140F232B0;
struct Object_140F232B0_1;
struct Object_140F232B0_2;
struct Object_140F232B0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_140F232B0_1
{
    int n00;                            // 0x00
};
struct Object_140F232B0_2
{
    int n00;                            // 0x00
};


// 0x0000000140F232B0
void* sub_0000000140F232B0(Object_140F232B0* pArg1, int nArg2, void* pArg3, Object_140F232B0_1* pArg4, Object_140F232B0_2* pArg5)
{
    pArg1->n00 = nArg2;
    pArg1->p08 = pArg3;
    pArg1->n10 = pArg4->n00;
    pArg1->n14 = pArg5->n00;
    return pArg1;
}
