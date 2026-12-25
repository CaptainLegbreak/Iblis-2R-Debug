// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143533CE0;
struct Object_143533CE0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
};

void* sub_00000001435340F0(void*, void*);   // 0x00000001435340F0
int sub_0000000143534370(void*);   // 0x0000000143534370
unsigned long long sub_0000000143534410(void*, void*, void*);   // 0x0000000143534410
// iblis: differs eight bytes of the result are used here

// 0x0000000143533CE0
void* sub_0000000143533CE0(long long nArg1, long long nArg2, Object_143533CE0* pArg3, unsigned char* pArg4)
{
    Object_143533CE0 tLocal1 = {};
    *pArg3 = tLocal1;
    *pArg4 = 0;
    long long nLocal2 = (long long)sub_00000001435340F0((void*)nArg1, (void*)nArg2);
    nArg1 += nLocal2;
    nArg2 -= nLocal2;
    unsigned long long nLocal3 = sub_0000000143534410(&pArg3->n00, (void*)nArg1, (void*)nArg2);
    return nLocal3 == (unsigned long long)(unsigned int)sub_0000000143534370(&pArg3->n00) ? (void*)(nLocal2 + (unsigned long long)(unsigned int)(sub_0000000143534370(&pArg3->n00) << 1)) : nullptr;
}
