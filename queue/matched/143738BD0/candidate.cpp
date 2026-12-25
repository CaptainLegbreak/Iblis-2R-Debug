
struct Object_143738BD0;
struct Object_143738BD0_1;
struct Object_143738BD0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_143738BD0_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

void sub_000000014372FBB0(unsigned char);   // 0x000000014372FBB0

// 0x0000000143738BD0
void sub_0000000143738BD0(Object_143738BD0* pArg1, Object_143738BD0_1* pArg2, unsigned int nArg3)
{
    sub_000000014372FBB0(pArg1 ? true : false);
    sub_000000014372FBB0(pArg2 ? true : false);
    sub_000000014372FBB0(pArg1->p00 ? true : false);
    if (!pArg2->p08)
    {
        pArg1->p00 = pArg2->p00;
    }
    else
    {
        *(long long*)&((char*)pArg2->p08)[nArg3] = (long long)pArg2->p00;
    }
    if (!pArg2->p00)
    {
        pArg1->p08 = pArg2->p08;
        return;
    }
    *(long long*)((char*)pArg2->p00 + (unsigned long long)nArg3 + 8) = (long long)pArg2->p08;
}
