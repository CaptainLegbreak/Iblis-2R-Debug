// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143657020;
struct Object_143657020_1;
struct Object_143657020
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143657020_1
{
    int n00;                            // 0x00
};

void* sub_0000000143636CD0(void*);   // 0x0000000143636CD0

// 0x0000000143657020
int sub_0000000143657020(void* pArg1, Object_143657020_1* pArg2)
{
    if (pArg2 == sub_0000000143636CD0(pArg1))
    {
        return 0;
    }
    Object_143657020* pLocal1 = (Object_143657020*)((char*)pArg2 - 12);
    if (pLocal1->n00 == -1)
    {
        return 0;
    }
    return pArg2->n00 == pLocal1->n00 + pLocal1->n04 ? pLocal1->n04 : 0;
}
