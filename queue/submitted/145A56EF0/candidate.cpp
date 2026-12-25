
struct Object_1452A3400;
struct Object_145A56EF0;
struct Object_145A56EF0_1;
struct Object_145A56EF0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_145A56EF0_1
{
    Object_145A56EF0* p00;              // 0x00
    void* p08;                          // 0x08
};

void* sub_00000001452A3400(Object_1452A3400*, void*);   // 0x00000001452A3400

// 0x0000000145A56EF0
void* sub_0000000145A56EF0(Object_145A56EF0_1* pArg1)
{
    void* pLocal3 = pArg1->p00;
    unsigned long long nLocal1 = (unsigned long long)sub_00000001452A3400((Object_1452A3400*)pLocal3, pArg1->p08);
    unsigned long long pLocal2 = nLocal1 % 1;
    return (void*)(((long long*)pArg1->p00->p08)[nLocal1] + (long long)pLocal2 * 72);
}
