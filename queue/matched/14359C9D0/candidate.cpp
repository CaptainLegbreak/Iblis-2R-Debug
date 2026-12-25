// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14359C9D0;
struct Object_14359C9D0_1;
struct Object_14359C9D0_2;
struct Object_14359C9D0_3;
struct Object_14359C9D0
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x4F];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x4F];
    unsigned char nB8;                  // 0xB8
};
struct Object_14359C9D0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_14359C9D0_2
{
    char _unk0x00[0x48];
    void* p48;                          // 0x48
};
struct Object_14359C9D0_3
{
    Object_14359C9D0_2* p00;            // 0x00
};

void* sub_00000001414C0020(void*, void*);   // 0x00000001414C0020
void sub_00000001414C3940(void*);   // 0x00000001414C3940
int sub_0000000142B359B0(void*, int);   // 0x0000000142B359B0
void sub_000000014359FF60(void*);   // 0x000000014359FF60
bool sub_00000001435A1B50(void*);   // 0x00000001435A1B50
int sub_00000001435A1E70(void*);   // 0x00000001435A1E70
void* sub_00000001435A3240(void*);   // 0x00000001435A3240
void* sub_00000001435A32B0(void*);   // 0x00000001435A32B0
int sub_0000000143668DC0(void*, int, ...);   // 0x0000000143668DC0

// 0x000000014359C9D0
void sub_000000014359C9D0(Object_14359C9D0* pArg1)
{
    void* pLocal1;
    sub_00000001414C0020(&pLocal1, &pArg1->n18);
    if (sub_00000001435A1B50(&pArg1->n68))
    {
        sub_00000001414C3940(&pLocal1);
        return;
    }
    void* pLocal2 = (void*)((unsigned long long)((unsigned int)sub_0000000142B359B0(&pArg1->nB8, 5) / (unsigned int)sub_00000001435A1E70(&pArg1->n68)) * 1000);
    void* pLocal3 = &pArg1->n68;
    Object_14359C9D0_1* pLocal4 = (Object_14359C9D0_1*)sub_00000001435A3240(pLocal3);
    void* pLocal5 = sub_00000001435A32B0(pLocal3);
    for (; pLocal4 != pLocal5; pLocal4 = (Object_14359C9D0_1*)(&pLocal4->n08))
    {
        Object_14359C9D0_3* pLocal6 = (Object_14359C9D0_3*)pLocal4;
        int nLocal7 = sub_0000000143668DC0(pLocal6->p00->p48, 0x75C2, pLocal2);
        if (false)
        {
            sub_000000014359FF60(&nLocal7);
        }
    }
    sub_00000001414C3940(&pLocal1);
}
