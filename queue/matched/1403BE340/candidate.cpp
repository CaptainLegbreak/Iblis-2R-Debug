// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403BE340;
struct Object_1403BE340_1;
struct Object_1403BE340
{
    float f00;                          // 0x00
};
struct Object_1403BE340_1
{
    float f00;                          // 0x00
};


// 0x00000001403BE340
void* sub_00000001403BE340(Object_1403BE340_1* pArg1, Object_1403BE340* pArg2)
{
    void* pLocal1 = !(pArg2->f00 > pArg1->f00) ? (void*)pArg1 : (void*)pArg2;
    return pLocal1;
}
