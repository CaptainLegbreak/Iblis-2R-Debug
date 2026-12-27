// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435F0FD0;
struct Object_1435F0FD0
{
    int n00;                            // 0x00
};

void* bcToString(void*, void*, int);   // 0x0000000142F139F0
void* sub_00000001435F0D70(void*, void*, void*);   // 0x00000001435F0D70

// 0x00000001435F0FD0
unsigned long long sub_00000001435F0FD0(void* pArg1, void* pArg2, Object_1435F0FD0* pArg3, void* pArg4)
{
    unsigned long long nLocal1 = (unsigned long long)bcToString(pArg1, pArg2, pArg3->n00);
    if ((void*)nLocal1 < pArg2)
    {
        pArg1 = (char*)pArg1 + nLocal1;
        pArg2 = (char*)pArg2 - nLocal1;
    }
    else
    {
        pArg2 = 0;
    }
    return nLocal1 + (long long)sub_00000001435F0D70(pArg1, pArg2, pArg4);
}
