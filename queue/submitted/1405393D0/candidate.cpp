// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1405393D0;
struct Bits64_0_63 { unsigned long long b : 63; };
struct Object_1405393D0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};

void sub_0000000140395260(void*, void*);   // 0x0000000140395260
void* sub_0000000140395C30(void*, void*);   // 0x0000000140395C30
void sub_00000001404851A0(void*, void*);   // 0x00000001404851A0
void* sub_00000001405047A0(void*, void*);   // 0x00000001405047A0

// 0x00000001405393D0
void* sub_00000001405393D0(Object_1405393D0* pArg1, unsigned long long nArg2, void* pArg3)
{
    sub_00000001405047A0(pArg1, pArg3);
    void* pLocal1 = sub_0000000140395C30(pArg1, (void*)nArg2);
    sub_00000001404851A0(pLocal1, (char*)pLocal1 + nArg2);
    sub_0000000140395260(pArg1, pLocal1);
    pArg1->p08 = (void*)nArg2;
    ((Bits64_0_63*)&pArg1->p10)->b = nArg2;
    return pArg1;
}
