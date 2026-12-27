// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143526E20;
struct Object_143526E20
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x4];
    long long n08;                          // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_0000000143528190(void*, unsigned int, int);   // 0x0000000143528190

// 0x0000000143526E20
int sub_0000000143526E20(Object_143526E20* pArg1, int nArg2, unsigned char* pArg3)
{
    sub_0000000143528190(pArg1, nArg2, 1);
    long long nLocal1 = (unsigned long long)pArg1->n00 + pArg1->n08;
    long long nLocal2 = nLocal1 + (unsigned long long)(unsigned int)nArg2;
    while (nLocal1 != nLocal2)
    {
        long long nLocal3 = nLocal1;
        unsigned char* pLocal4 = (unsigned char*)sub_0000000140335550((void*)1, (void*)nLocal3);
        ++nLocal1;
        unsigned char* pLocal5 = pLocal4;
        *pLocal5 = *pArg3;
        ++pArg3;
    }
    pArg1->n00 += nArg2;
    return pArg1->n00 - nArg2;
}
