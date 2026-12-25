// The code of 0x0000000142FDDD40 with other addresses and constants; the names are placeholders.
struct Object_142E64FB0;
struct Object_142E64FB0_1;
struct Object_142E64FB0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_142E64FB0_1
{
    void* _unk0x00[0xFE];
};

void sub_0000000142DCAEE0(void*, void*, unsigned char);   // 0x0000000142DCAEE0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000142E64B90(void*);   // 0x0000000142E64B90

// 0x0000000142E64FB0
void sub_0000000142E64FB0(Object_142E64FB0* pArg1)
{
    unsigned char nLocal1;
    sub_0000000142DCAEE0(pArg1->p00, (Object_142E64FB0_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_0000000142E64B90(pArg1);
}
