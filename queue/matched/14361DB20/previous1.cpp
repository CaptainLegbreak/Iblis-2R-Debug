// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140F49ED0(void*, void*, int);   // 0x0000000140F49ED0
unsigned long long sub_000000014358F4C0(unsigned char*, void*);   // 0x000000014358F4C0
// iblis: differs eight bytes of the result are used here

// 0x000000014361DB20
void* sub_000000014361DB20(long long nArg1, long long nArg2, int* pArg3)
{
    long long nLocal1 = (long long)sub_0000000140F49ED0((void*)nArg1, (void*)nArg2, *pArg3);
    if ((unsigned long long)nLocal1 < nArg2)
    {
        nArg1 += nLocal1;
        nArg2 -= nLocal1;
    }
    else
        nArg2 = 0;
    return (void*)(nLocal1 + sub_000000014358F4C0((unsigned char*)nArg1, (void*)nArg2));
}
