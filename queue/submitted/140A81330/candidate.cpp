// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A81330;
struct Object_140A81330
{
    long long n00;                          // 0x00
    long long n08;                          // 0x08
    unsigned char n10;                      // 0x10
};

void* sub_0000000140383E30(void*);   // 0x0000000140383E30
void* sub_0000000140395C30(void*, void*);   // 0x0000000140395C30
void* sub_00000001404851A0(void*, void*);   // 0x00000001404851A0
// iblis: differs its result is used here

// 0x0000000140A81330
void* sub_0000000140A81330(Object_140A81330* pArg1, long long nArg2)
{
    sub_0000000140383E30(&pArg1->n10);
    void* pLocal1 = &pArg1->n10;
    long long nLocal2 = (long long)sub_0000000140395C30(pLocal1, (void*)nArg2);
    sub_00000001404851A0((void*)nLocal2, (void*)(nLocal2 + nArg2));
    pArg1->n00 = nLocal2;
    pArg1->n08 = nArg2;
    return pArg1;
}
