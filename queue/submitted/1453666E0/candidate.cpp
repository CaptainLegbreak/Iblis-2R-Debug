// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1453666E0;
struct Object_1453666E0_1;
struct Object_1453666E0
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_1453666E0_1
{
    Object_1453666E0* p00;              // 0x00
};

void sub_0000000145365AD0(void*, void*);   // 0x0000000145365AD0
bool sub_0000000145365E20(void*);   // 0x0000000145365E20
unsigned short sub_0000000145366510();   // 0x0000000145366510
void sub_0000000145366D70(void*, int);   // 0x0000000145366D70
unsigned short sub_0000000145366DC0(void*, unsigned short);   // 0x0000000145366DC0

// 0x00000001453666E0
void* sub_00000001453666E0(Object_1453666E0_1* pArg1, unsigned short nArg2)
{
    int nLocal1;
    sub_0000000145365AD0(&nLocal1, pArg1);
    if (sub_0000000145365E20(&nLocal1))
    {
        if (sub_0000000145366DC0((void*)(*(long long*)((char*)pArg1 + (long long)pArg1->p00->n04 + 8)), nArg2) == sub_0000000145366510())
        {
            sub_0000000145366D70(&((char*)pArg1)[pArg1->p00->n04], 1);
        }
    }
    else
    {
        sub_0000000145366D70(&((char*)pArg1)[pArg1->p00->n04], 1);
    }
    return pArg1;
}
