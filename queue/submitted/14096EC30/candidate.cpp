// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14096EC30;
struct Object_14096EC30_1;
struct Object_14096EC30
{
    char _unk0x00[0x2];
    short n02;                          // 0x02
};
struct Object_14096EC30_1
{
    char _unk0x00[0x2];
    short n02;                          // 0x02
};


// 0x000000014096EC30
int sub_000000014096EC30(void* pArg1, void* pArg2)
{
    Object_14096EC30* pLocal1 = (Object_14096EC30*)pArg1;
    Object_14096EC30_1* pLocal2 = (Object_14096EC30_1*)pArg2;
    if (pLocal1->n02 < pLocal2->n02)
    {
        return -1;
    }
    else
    {
        if (pLocal1->n02 == pLocal2->n02)
        {
            return 0;
        }
        else
        {
            return 1;
        }
    }
}
