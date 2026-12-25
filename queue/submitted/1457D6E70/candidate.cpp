// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1457D6E70;
struct Object_1457D6E70_1;
struct Object_1457D6E70
{
    double f00;                         // 0x00
};
struct Object_1457D6E70_1
{
    double f00;                         // 0x00
};


// 0x00000001457D6E70
void* sub_00000001457D6E70(Object_1457D6E70_1* pArg1, Object_1457D6E70* pArg2)
{
    void* pLocal1 = !(pArg2->f00 > pArg1->f00) ? (void*)pArg1 : (void*)pArg2;
    return pLocal1;
}
