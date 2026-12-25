// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143E52A50;
struct Object_143E52A50_1;
struct Object_143E52A50
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x97];
    Object_143E52A50_1* pA0;            // 0xA0
    void* pA8;                          // 0xA8
};
struct Object_143E52A50_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};

void* sub_0000000143E84BA0(void*);   // 0x0000000143E84BA0

// 0x0000000143E52A50
void sub_0000000143E52A50(Object_143E52A50* pArg1)
{
    if (pArg1->pA0 != pArg1->pA8)
    {
        pArg1->pA0 = sub_0000000143E84BA0(&pArg1->n08) == (void*)1 ? 0 : (Object_143E52A50_1*)((unsigned long long)(&pArg1->pA0->n01) % (unsigned long long)sub_0000000143E84BA0(&pArg1->n08));
    }
}
