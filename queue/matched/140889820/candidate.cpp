struct Obj_1412CCE90
{
    char pad[0x40];
    void** ppFirst;
    char pad2[0x58 - 0x40 - 8];
    int* pCount;
};

// 0x0000000140889820
long long sub_0000000140889820(Obj_1412CCE90* p)
{
    return *p->ppFirst ? *p->pCount : 0;
}
