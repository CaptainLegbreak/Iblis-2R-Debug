// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143EB4530;
struct Object_143EB4530
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

void sub_00000001404851A0(void*, void*);   // 0x00000001404851A0
void sub_0000000140FE8380(void*, void*);   // 0x0000000140FE8380
void* sub_0000000143EB4DA0(void*, void*);   // 0x0000000143EB4DA0
void sub_0000000143EB5200(void*);   // 0x0000000143EB5200

// 0x0000000143EB4530
void* sub_0000000143EB4530(Object_143EB4530* pArg1, unsigned long long nArg2, void* pArg3)
{
    sub_0000000140FE8380(pArg1, pArg3);
    sub_0000000143EB5200(pArg1);
    void* pLocal1 = sub_0000000143EB4DA0(pArg1, (void*)nArg2);
    sub_00000001404851A0(pLocal1, (char*)pLocal1 + nArg2);
    pArg1->p08 = (void*)nArg2;
    return pArg1;
}
