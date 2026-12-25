
struct Object_143738AA0;
struct Object_143738AA0_1;
struct Object_143738AA0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_143738AA0_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

void sub_000000014372FBB0(unsigned char);   // 0x000000014372FBB0

// 0x0000000143738AA0
void sub_0000000143738AA0(Object_143738AA0_1* pArg1, Object_143738AA0* pArg2, unsigned int nArg3)
{
    sub_000000014372FBB0(pArg1 ? true : false);
    sub_000000014372FBB0(pArg2 ? true : false);
    pArg2->p08 = pArg1->p08;
    pArg2->p00 = 0;
    if (!pArg1->p00)
    {
        sub_000000014372FBB0(!pArg1->p08 ? true : false);
        pArg1->p00 = (char*)pArg2 - (unsigned long long)nArg3;
    }
    else
    {
        *(long long*)&((char*)pArg1->p08)[nArg3] = (long long)((char*)pArg2 - (unsigned long long)nArg3);
    }
    pArg1->p08 = (char*)pArg2 - (unsigned long long)nArg3;
}
