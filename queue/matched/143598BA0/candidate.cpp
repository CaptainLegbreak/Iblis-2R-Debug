// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143598BA0;
struct Object_143598BA0_1;
struct Object_143598BA0
{
    long long _unk0x00[98];
};
struct Object_143598BA0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* _unk0x08[1];
};

int sub_0000000140340A90(void*);   // 0x0000000140340A90
bool sub_000000014359A9E0(int*, int*);   // 0x000000014359A9E0
int sub_00000001435E3000(void*, unsigned int, void*, void*);   // 0x00000001435E3000
int sub_0000000143790790(void*);   // 0x0000000143790790

// 0x0000000143598BA0
bool sub_0000000143598BA0(void* pArg1, void* pArg2)
{
    Object_143598BA0 tLocal1;
    sub_00000001435E3000(&tLocal1, sub_0000000140340A90(&tLocal1), pArg1, pArg2);
    Object_143598BA0_1 tLocal2;
    tLocal2.n00 = sub_0000000143790790(&tLocal1);
    tLocal2.n04 = tLocal2.n00;
    if (sub_000000014359A9E0(&tLocal2.n04, (int*)""))
    {
        return true;
    }
    return false;
}
