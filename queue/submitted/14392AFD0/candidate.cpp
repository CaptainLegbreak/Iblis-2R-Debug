// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14392AFD0;
struct Object_14392AFD0_1;
struct Object_14392AFD0_2;
struct Object_14392AFD0_3;
struct Object_14392AFD0
{
    void* p00;                          // 0x00
    Object_14392AFD0_2* p08;            // 0x08
};
struct Object_14392AFD0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned long long n10;             // 0x10
};
struct Object_14392AFD0_2
{
    void* p00;                          // 0x00
};
struct Object_14392AFD0_3
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

void sub_00000001439299B0(void*, void*);   // 0x00000001439299B0
void* sub_000000014392AA40(void*);   // 0x000000014392AA40
void sub_000000014392ACA0(void*, void*);   // 0x000000014392ACA0

// 0x000000014392AFD0
void* sub_000000014392AFD0(Object_14392AFD0_1* pArg1, Object_14392AFD0* pArg2)
{
    Object_14392AFD0_3* pLocal1 = (Object_14392AFD0_3*)pArg2->p00;
    sub_000000014392ACA0(&pArg1->n00, pArg2);
    --pArg1->n10;
    pArg2->p08->p00 = pLocal1;
    pLocal1->p08 = pArg2->p08;
    sub_00000001439299B0(sub_000000014392AA40(pArg1), pArg2);
    return pLocal1;
}
