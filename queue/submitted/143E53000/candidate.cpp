// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143E53000;
struct Object_143E53000_1;
struct Object_143E53000
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x77];
    Object_143E53000_1* p80;            // 0x80
    void* p88;                          // 0x88
};
struct Object_143E53000_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};

void* sub_0000000143E84C80(void*);   // 0x0000000143E84C80

// 0x0000000143E53000
void sub_0000000143E53000(Object_143E53000* pArg1)
{
    if (pArg1->p80 != pArg1->p88)
    {
        pArg1->p80 = sub_0000000143E84C80(&pArg1->n08) == (void*)1 ? 0 : (Object_143E53000_1*)((unsigned long long)(&pArg1->p80->n01) % (unsigned long long)sub_0000000143E84C80(&pArg1->n08));
    }
}
