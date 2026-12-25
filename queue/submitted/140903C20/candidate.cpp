// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140903C20;
struct Object_140903C20
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140903BE0(void*, int);   // 0x0000000140903BE0

// 0x0000000140903C20
void* sub_0000000140903C20(Object_140903C20* pArg1, void* pArg2)
{
    return pArg2 ? sub_0000000140903BE0(pArg2, pArg1->n00) : &pArg1->n08;
}
