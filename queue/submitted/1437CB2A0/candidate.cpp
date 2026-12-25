// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437CB2A0;
struct Object_1437CB2A0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};


// 0x00000001437CB2A0
void* sub_00000001437CB2A0(Object_1437CB2A0* pArg1, void* pArg2, unsigned long long nArg3)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = (char*)pArg2 + nArg3;
    return pArg1;
}
