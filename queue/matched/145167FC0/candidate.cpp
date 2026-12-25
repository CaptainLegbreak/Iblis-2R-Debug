// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140347C40;
struct Object_145167FC0;
struct Object_145167FC0_1;
struct Object_145167FC0
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x17];
    unsigned char n28;                  // 0x28
};
struct Object_145167FC0_1
{
    unsigned char n00;                  // 0x00
};

void sub_0000000140344470(void*, void*, void*, void*);   // 0x0000000140344470
void* sub_0000000140345050(void*);   // 0x0000000140345050
void* sub_0000000140347C40(Object_140347C40*);   // 0x0000000140347C40
void sub_00000001403481C0(void*, void*);   // 0x00000001403481C0
void* sub_00000001404442A0(void*, void*);   // 0x00000001404442A0
void sub_0000000145167350(void*);   // 0x0000000145167350

// 0x0000000145167FC0
void* sub_0000000145167FC0(Object_145167FC0* pArg1, void* pArg2, unsigned long long nArg3, void* pArg4)
{
    sub_0000000145167350(pArg1);
    sub_0000000140345050(&pArg1->n10);
    void* pLocal1 = &pArg1->n28;
    sub_00000001404442A0(pLocal1, pArg4);
    void* pLocal2 = &pArg1->n10;
    sub_00000001403481C0(pLocal2, (void*)nArg3);
    void* pLocal3 = &pArg1->n10;
    sub_0000000140344470(pLocal3, sub_0000000140347C40((Object_140347C40*)(&pArg1->n10)), pArg2, &((Object_145167FC0_1*)((char*)pArg2 + nArg3))->n00);
    return pArg1;
}
