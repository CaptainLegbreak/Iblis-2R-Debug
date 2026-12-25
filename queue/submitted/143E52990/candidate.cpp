// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143E52990;
struct Object_143E52990_1;
struct Object_143E52990
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x57];
    Object_143E52990_1* p60;            // 0x60
    void* p68;                          // 0x68
};
struct Object_143E52990_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};

void* sub_0000000143E84B80(void*);   // 0x0000000143E84B80

// 0x0000000143E52990
void sub_0000000143E52990(Object_143E52990* pArg1)
{
    if (pArg1->p60 != pArg1->p68)
    {
        pArg1->p60 = sub_0000000143E84B80(&pArg1->n08) == (void*)1 ? 0 : (Object_143E52990_1*)((unsigned long long)(&pArg1->p60->n01) % (unsigned long long)sub_0000000143E84B80(&pArg1->n08));
    }
}
