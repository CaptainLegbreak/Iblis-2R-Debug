// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143E524B0;
struct Object_143E524B0_1;
struct Object_143E524B0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x247];
    Object_143E524B0_1* p250;           // 0x250
    void* p258;                         // 0x258
};
struct Object_143E524B0_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};

void* sub_0000000143E84AC0(void*);   // 0x0000000143E84AC0

// 0x0000000143E524B0
void sub_0000000143E524B0(Object_143E524B0* pArg1)
{
    if (pArg1->p250 != pArg1->p258)
    {
        pArg1->p250 = sub_0000000143E84AC0(&pArg1->n08) == (void*)1 ? 0 : (Object_143E524B0_1*)((unsigned long long)(&pArg1->p250->n01) % (unsigned long long)sub_0000000143E84AC0(&pArg1->n08));
    }
}
