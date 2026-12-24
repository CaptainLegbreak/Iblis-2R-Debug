struct Obj_1412CCEB0
{
    char pad[0x38];
    void** ppFirst;
    char pad2[0x50 - 0x38 - 8];
    int* pCount;
};

// 0x0000000140888BE0
long long sub_0000000140888BE0(Obj_1412CCEB0* p)
{
    return *p->ppFirst ? *p->pCount : 0;
}
