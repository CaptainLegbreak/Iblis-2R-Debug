// The code of 0x0000000142FDDD40 with other addresses and constants; the names are placeholders.
struct Object_142CD7650;
struct Object_142CD7650_1;
struct Object_142CD7650
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_142CD7650_1
{
    void* _unk0x00[0x75];
};

void sub_0000000142BFBC80(void*, void*, unsigned char);   // 0x0000000142BFBC80
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000142CD6600(void*);   // 0x0000000142CD6600

// 0x0000000142CD7650
void sub_0000000142CD7650(Object_142CD7650* pArg1)
{
    unsigned char nLocal1;
    sub_0000000142BFBC80(pArg1->p00, (Object_142CD7650_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_0000000142CD6600(pArg1);
}
