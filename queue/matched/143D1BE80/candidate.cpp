// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D1BE80;
struct Object_143D3DF20;
struct Object_143D49A70;
struct Object_143D1BE80
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xD3B17];
    unsigned char nD3B18;                   // 0xD3B18
};
struct Object_143D3DF20
{
    char _unk0x00[0xDB0];
};

void sub_0000000143C7BEA0(void*);   // 0x0000000143C7BEA0
int sub_0000000143C89320(void*);   // 0x0000000143C89320
void* sub_0000000143C98AC0(void*, void*);   // 0x0000000143C98AC0
bool sub_0000000143D25A80(void*, void*, void*, unsigned char, void*);   // 0x0000000143D25A80
void sub_0000000143D31860(void*, void*);   // 0x0000000143D31860
void* sub_0000000143D3DF20(Object_143D3DF20*);   // 0x0000000143D3DF20
void* sub_0000000143D42290(void*, void*);   // 0x0000000143D42290
bool sub_0000000143D48510(Object_143D49A70*, void*);   // 0x0000000143D48510
bool sub_0000000143D4C960(void*);   // 0x0000000143D4C960
void* sub_0000000143D4E420(void*);   // 0x0000000143D4E420

// 0x0000000143D1BE80
void* sub_0000000143D1BE80(Object_143D1BE80* pArg1, void* pArg2, void* pArg3, Object_143D49A70* pArg4)
{
    Object_143D3DF20 tLocal1;
    sub_0000000143D3DF20(&tLocal1);
    sub_0000000143D48510(pArg4, &pArg1->n00);
    void* pLocal2;
    void* pLocal3;
    if (sub_0000000143D25A80(pArg1, (void*)(unsigned long long)(unsigned int)sub_0000000143C89320(pArg3), &pLocal3, 0, pArg4) && sub_0000000143D4C960((pLocal2 = &pArg1->nD3B18, sub_0000000143D42290(pLocal2, pLocal3))))
    {
        void* pLocal4 = &pArg1->nD3B18;
        sub_0000000143D31860(&tLocal1, sub_0000000143D4E420(sub_0000000143D42290(pLocal4, pLocal3)));
    }
    sub_0000000143C98AC0(pArg2, &tLocal1);
    sub_0000000143C7BEA0(&tLocal1);
    return pArg2;
}
