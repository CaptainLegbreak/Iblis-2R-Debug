// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1459F0EA0;
struct Object_1459F0EA0_1;
struct Object_1459F0EA0
{
    char _unk0x00[0x8];
    unsigned long long n08;             // 0x08
};
struct Object_1459F0EA0_1
{
    unsigned long long n00;             // 0x00
};

bool sub_00000001459F1040(void*, void*, void*, void*);   // 0x00000001459F1040
void sub_00000001459F1EF0(void*, void*);   // 0x00000001459F1EF0

// 0x00000001459F0EA0
bool sub_00000001459F0EA0(Object_1459F0EA0* pArg1, void* pArg2, Object_1459F0EA0_1* pArg3, void* pArg4)
{
    if (pArg1->n08 < 11 || pArg1->n08 + 1 < pArg1->n08)
    {
        return false;
    }
    if (!sub_00000001459F1040(pArg1, pArg2, pArg2, pArg4))
    {
        return false;
    }
    if (((unsigned char*)pArg2)[pArg1->n08 - 2] != 2 || ((unsigned char*)pArg2)[pArg1->n08 - 1])
    {
        return false;
    }
    unsigned long long nLocal1 = 3;
    for (; nLocal1 <= pArg1->n08; ++nLocal1)
    {
        if (!((unsigned char*)pArg2)[(pArg1->n08 - nLocal1)])
        {
            break;
        }
    }
    if (nLocal1 > pArg1->n08)
    {
        return false;
    }
    pArg3->n00 = pArg1->n08 - nLocal1;
    nLocal1 = 0;
    unsigned long long nLocal2 = pArg3->n00 / 2;
    for (; nLocal1 < nLocal2; ++nLocal1)
    {
        sub_00000001459F1EF0((char*)pArg2 + nLocal1, (char*)pArg2 + (pArg3->n00 - nLocal1) + -1);
    }
    return true;
}
