// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145366E70;
struct Object_1453670E0;
struct Object_1453670E0_1;
struct Object_1453670E0_2;
struct Object_1453670E0
{
    void* _unk0x00[2];
};
struct Object_1453670E0_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_1453670E0_2
{
    Object_1453670E0_1* p00;            // 0x00
};

void sub_0000000145365AD0(void*, void*);   // 0x0000000145365AD0
bool sub_0000000145365E20(void*);   // 0x0000000145365E20
void sub_0000000145366D70(void*, int);   // 0x0000000145366D70
void* sub_0000000145366E70(Object_145366E70*, void*, void*);   // 0x0000000145366E70

// 0x00000001453670E0
void* sub_00000001453670E0(Object_1453670E0_2* pArg1, void* pArg2, void* pArg3)
{
    if ((long long)pArg3 > 0)
    {
        Object_1453670E0 tLocal1;
        sub_0000000145365AD0(&tLocal1, pArg1);
        if (sub_0000000145365E20(&tLocal1))
        {
            if (sub_0000000145366E70((Object_145366E70*)(*(long long*)((char*)pArg1 + (long long)pArg1->p00->n04 + 8)), pArg2, pArg3) != pArg3)
            {
                sub_0000000145366D70(&((char*)pArg1)[pArg1->p00->n04], 1);
            }
        }
        else
        {
            sub_0000000145366D70(&((char*)pArg1)[pArg1->p00->n04], 1);
        }
    }
    return pArg1;
}
