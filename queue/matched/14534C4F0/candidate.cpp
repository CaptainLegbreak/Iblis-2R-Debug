// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14534C4F0;
struct Object_14534C4F0_1;
struct Object_14534C4F0
{
    int n00;                            // 0x00
};
struct Object_14534C4F0_1
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};


// 0x000000014534C4F0
void* sub_000000014534C4F0(Object_14534C4F0_1* pArg1, void* pArg2, Object_14534C4F0* pArg3)
{
    if (!pArg1 || pArg3->n00 > 0)
    {
        return 0;
    }
    if (pArg1->p28)
    {
        if (pArg2)
        {
            return ((void* (*)(void*, void*, void*))pArg1->p28)(pArg1, pArg2, pArg3);
        }
        else
        {
            int nLocal1 = 0;
            return ((void* (*)(void*, void*, void*))pArg1->p28)(pArg1, &nLocal1, pArg3);
        }
    }
    else
    {
        pArg3->n00 = 16;
        return 0;
    }
}
