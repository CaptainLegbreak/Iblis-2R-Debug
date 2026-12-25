// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1405030E0;
struct Object_1405030E0_1;
struct Object_1405030E0
{
    unsigned char n00;                  // 0x00
};
struct Object_1405030E0_1
{
    unsigned char n00;                  // 0x00
};


// 0x00000001405030E0
void* sub_00000001405030E0(Object_1405030E0* pArg1, Object_1405030E0_1* pArg2)
{
    void* pLocal1 = pArg1->n00 < pArg2->n00 ? (void*)pArg1 : (void*)pArg2;
    return pLocal1;
}
