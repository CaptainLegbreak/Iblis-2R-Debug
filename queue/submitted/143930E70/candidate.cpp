// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143930E70;
struct Object_143930E70_1;
struct Object_143930E70_2;
struct Object_143930E70_2
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x27];
    int n48;                                // 0x48
    char _unk0x4C[0x10];
    int n5C;                                // 0x5C
    char _unk0x60[0x8];
    unsigned char n68;                      // 0x68
    char _unk0x69[0xAF];
    int n118;                               // 0x118
    char _unk0x11C[0xC];
    int n128;                               // 0x128
};
struct Object_143930E70_1
{
    virtual void Slot0();
    virtual void Slot1(void*, int);
    virtual void* Slot2();
};
struct Object_143930E70
{
    char _unk0x00[0x30];
    Object_143930E70_1* p30;                // 0x30
    long long n38;                          // 0x38
};

void sub_00000001431EFEF0(void*, int);   // 0x00000001431EFEF0
int sub_0000000143926A00();   // 0x0000000143926A00
void* sub_0000000143935410(void*, void*);   // 0x0000000143935410

// 0x0000000143930E70
void sub_0000000143930E70(Object_143930E70* pArg1, Object_143930E70_2* pArg2, int nArg3, void* pArg4, int nArg5)
{
    long long nLocal1 = pArg1->n38;
    pArg1->n38 = 0;
    if (nLocal1 == 0)
        nLocal1 = (long long)pArg1->p30->Slot2();
    *(long long*)sub_0000000143935410(&pArg2->n68, (void*)(long long)((pArg2->n48 - pArg2->n5C) / pArg2->n118)) = nLocal1;
    if (pArg2->n20)
        sub_00000001431EFEF0(pArg1->p30, pArg2->n128);
    sub_00000001431EFEF0(pArg1->p30, nArg3);
    sub_00000001431EFEF0(pArg1->p30, nArg5);
    pArg1->p30->Slot1(pArg4, nArg5);
    long long nLocal2 = nLocal1 + (long long)sub_0000000143926A00();
    pArg1->n38 = nLocal2 + (long long)sub_0000000143926A00() + (long long)nArg5;
    if (pArg2->n20)
        pArg1->n38 = (long long)sub_0000000143926A00() + pArg1->n38;
}
