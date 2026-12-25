// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14373BA70;
struct Object_14373BA70_1;
struct Object_14373BA70
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_14373BA70_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

void sub_000000014372FBB0(bool);   // 0x000000014372FBB0

// 0x000000014373BA70
void sub_000000014373BA70(Object_14373BA70_1* pArg1, Object_14373BA70* pArg2, unsigned int nArg3)
{
    sub_000000014372FBB0(pArg1 ? true : false);
    sub_000000014372FBB0(pArg2 ? true : false);
    pArg2->p00 = pArg1->p00;
    pArg2->p08 = 0;
    if (!pArg1->p00)
    {
        sub_000000014372FBB0(!pArg1->p08 ? true : false);
        pArg1->p08 = (char*)pArg2 - (unsigned long long)nArg3;
    }
    else
    {
        *(long long*)((char*)pArg1->p00 + (unsigned long long)nArg3 + 8) = (long long)((char*)pArg2 - (unsigned long long)nArg3);
    }
    pArg1->p00 = (char*)pArg2 - (unsigned long long)nArg3;
}
