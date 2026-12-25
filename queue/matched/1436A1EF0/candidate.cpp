// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14367AF60;
struct Object_143683E80;
struct Object_143684900;
struct Object_143686F50;
struct Object_1436A1EF0;
struct Object_1436A1EF0_1;
struct Object_1436A1EF0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    unsigned char n28;                  // 0x28
    char _unk0x29[0x57];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x2F];
    void* pB0;                          // 0xB0
    void* pB8;                          // 0xB8
    unsigned long long nC0;             // 0xC0
};
struct Object_1436A1EF0_1
{
    long long _unk0x00[19];
};

extern char gpfn_00000001418A86E8[];   // 0x0000000149ADA078
// iblis: differs only its bytes are used here
void sub_000000014367AF60(Object_14367AF60*);   // 0x000000014367AF60
void sub_0000000143683E80(Object_143683E80*);   // 0x0000000143683E80
void sub_0000000143684900(Object_143684900*);   // 0x0000000143684900
void sub_0000000143686F50(Object_143686F50*);   // 0x0000000143686F50
void sub_00000001436A8FC0(void*);   // 0x00000001436A8FC0

// 0x00000001436A1EF0
int sub_00000001436A1EF0(Object_1436A1EF0* pArg1)
{
    if (!pArg1 || pArg1->n00 != 0x7E117A1E)
    {
        return 3;
    }
    if (pArg1->p10)
    {
        ((void (*)(int, int, int, void*))pArg1->p10)(0, 1, 2, pArg1->p20);
    }
    if (*(volatile int*)&pArg1->n08)
    {
        if (pArg1->p18)
        {
            ((void (*)(int, int, void*))pArg1->p18)(0, 1, pArg1->p20);
        }
        return 2;
    }
    sub_0000000143684900((Object_143684900*)(&pArg1->n28));
    sub_0000000143683E80((Object_143683E80*)(&pArg1->n28));
    sub_00000001436A8FC0(&pArg1->n80);
    sub_000000014367AF60((Object_14367AF60*)pArg1->pB0);
    if (pArg1->pB8)
    {
        unsigned long long nLocal1 = 0;
        for (; nLocal1 < pArg1->nC0; ++nLocal1)
        {
            sub_0000000143686F50((Object_143686F50*)((Object_1436A1EF0_1*)pArg1->pB8 + (nLocal1)));
        }
        ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pArg1->pB8);
    }
    if (pArg1->p18)
    {
        ((void (*)(int, int, void*))pArg1->p18)(0, 1, pArg1->p20);
    }
    pArg1->n00 = 0;
    ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pArg1);
    return 0;
}
