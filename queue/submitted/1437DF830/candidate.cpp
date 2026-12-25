// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437DF830;
struct Object_1437DF830
{
    unsigned char n00;                  // 0x00
};

int sub_0000000142A0F870(void*, void*, void*, void*);   // 0x0000000142A0F870
int sub_00000001437E1BC0(void*, void*, void*);   // 0x00000001437E1BC0

// 0x00000001437DF830
unsigned long long InternalVPrintf(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    switch ((long long)pArg2)
    {
    case 2147483647:
        return (long long)sub_00000001437E1BC0(pArg1, pArg3, pArg4);
    case 0:
        return 0;
    default:
    {
        unsigned long long nLocal1 = (long long)sub_0000000142A0F870(pArg1, pArg2, pArg3, pArg4);
        if ((void*)nLocal1 >= pArg2)
        {
            nLocal1 = (unsigned long long)((char*)pArg2 - 1);
            ((Object_1437DF830*)((char*)pArg1 + nLocal1))->n00 = 0;
        }
        return nLocal1;
    }
    }
}
