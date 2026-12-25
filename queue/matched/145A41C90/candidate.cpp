// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145A41C90;
struct Object_145A41C90
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
};


// 0x0000000145A41C90
void* sub_0000000145A41C90(Object_145A41C90* pArg1, int nArg2)
{
    pArg1->n08 = pArg1->n08 & 0xFFFFFF00 | 1;
    pArg1->p10 = 0;
    pArg1->n00 = nArg2;
    return pArg1;
}
