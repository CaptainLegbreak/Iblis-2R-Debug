// The code of 0x0000000140951FA0 with other addresses and constants; the names are placeholders.
struct Object_1415379C0;
struct Object_1415379C0_1;
struct Object_1415379C0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1415379C0_1
{
    int _unk0x00[41];
};

void sub_00000001414FCA80(void*, void*, unsigned char);   // 0x00000001414FCA80
void sub_0000000141537960(void*);   // 0x0000000141537960
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001415379C0
void sub_00000001415379C0(Object_1415379C0* pArg1)
{
    unsigned char nLocal1;
    sub_00000001414FCA80(pArg1->p00, (Object_1415379C0_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_0000000141537960(pArg1);
}
