// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437E91E0;
struct Object_1437E91E0_1;
struct Object_1437E91E0
{
    char _unk0x00[0x100];
    unsigned long long n100;            // 0x100
};
struct Object_1437E91E0_1
{
    char _unk0x00[0x100];
    unsigned long long n100;            // 0x100
};


// 0x00000001437E91E0
int sub_00000001437E91E0(void* pArg1, void* pArg2)
{
    Object_1437E91E0* pLocal1 = (Object_1437E91E0*)pArg1;
    Object_1437E91E0_1* pLocal2 = (Object_1437E91E0_1*)pArg2;
    if (pLocal1->n100 > pLocal2->n100)
    {
        return 1;
    }
    else
    {
        if (pLocal1->n100 < pLocal2->n100)
        {
            return -1;
        }
        else
        {
            return 0;
        }
    }
}
