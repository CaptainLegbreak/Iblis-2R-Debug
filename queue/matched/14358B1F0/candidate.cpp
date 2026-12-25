// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014054BAC0(void*, void*, void*);   // 0x000000014054BAC0
// iblis: differs the result is used here
unsigned long long sub_000000014358F4C0(unsigned char*, void*);   // 0x000000014358F4C0
// iblis: differs eight bytes of the result are used here

// 0x000000014358B1F0
void* sub_000000014358B1F0(long long nArg1, long long nArg2, void** pArg3)
{
    long long nLocal1 = (long long)sub_000000014054BAC0((void*)nArg1, (void*)nArg2, *pArg3);
    if ((unsigned long long)nLocal1 < nArg2)
    {
        nArg1 += nLocal1;
        nArg2 -= nLocal1;
    }
    else
        nArg2 = 0;
    return (void*)(nLocal1 + sub_000000014358F4C0((unsigned char*)nArg1, (void*)nArg2));
}
