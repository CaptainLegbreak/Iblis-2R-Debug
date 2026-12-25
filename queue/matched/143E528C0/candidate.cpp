// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143E528C0;
struct Object_143E528C0_1;
struct Object_143E528C0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x87];
    Object_143E528C0_1* p90;            // 0x90
    void* p98;                          // 0x98
};
struct Object_143E528C0_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};

void* sub_0000000143E84B60(void*);   // 0x0000000143E84B60

// 0x0000000143E528C0
void sub_0000000143E528C0(Object_143E528C0* pArg1)
{
    if (pArg1->p90 != pArg1->p98)
    {
        pArg1->p90 = sub_0000000143E84B60(&pArg1->n08) == (void*)1 ? 0 : (Object_143E528C0_1*)((unsigned long long)(&pArg1->p90->n01) % (unsigned long long)sub_0000000143E84B60(&pArg1->n08));
    }
}
