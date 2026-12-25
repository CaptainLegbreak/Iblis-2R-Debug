// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143434930;
struct Object_143434930
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    int n28;                            // 0x28
    unsigned char n2C;                  // 0x2C
};


// 0x0000000143434930
void sub_0000000143434930(Object_143434930* pArg1, void* pArg2)
{
    pArg1->n28 = (int)((long long)((char*)pArg1->p20 - (char*)pArg2) >> 1) + pArg1->n28;
    pArg1->p20 = pArg2;
    pArg1->p18 = pArg2;
    pArg1->n2C = 0;
}
