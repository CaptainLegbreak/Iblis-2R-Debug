// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435285E0;
struct Object_1435285E0
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x4];
    long long n08;                          // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_0000000143528250(void*, unsigned int, int);   // 0x0000000143528250

// 0x00000001435285E0
void sub_00000001435285E0(void* pArg1, unsigned int nArg2)
{
    if (nArg2 > ((Object_1435285E0*)pArg1)->n00)
    {
        sub_0000000143528250(pArg1, nArg2 - ((Object_1435285E0*)pArg1)->n00, 1);
        for (unsigned int nLocal1 = ((Object_1435285E0*)pArg1)->n00; nLocal1 < nArg2; ++nLocal1)
        {
            void* pLocal2 = sub_0000000140335550((void*)1, (void*)((unsigned long long)nLocal1 + ((Object_1435285E0*)pArg1)->n08));
        }
    }
    else if (nArg2 < ((Object_1435285E0*)pArg1)->n00)
    {
        for (unsigned int nLocal3 = nArg2; nLocal3 < ((Object_1435285E0*)pArg1)->n00; ++nLocal3)
        {
        }
    }
    ((Object_1435285E0*)pArg1)->n00 = nArg2;
}
