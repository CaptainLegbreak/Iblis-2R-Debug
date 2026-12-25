// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1418CDB70;
struct Object_1418CDB70
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};


// 0x00000001418CDB70
void* sub_00000001418CDB70(Object_1418CDB70* pArg1, void* pArg2, unsigned long long nArg3, void* pArg4)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = (void**)pArg2 + (nArg3);
    pArg1->p10 = pArg1->p08;
    pArg1->p18 = pArg4;
    return pArg1;
}
