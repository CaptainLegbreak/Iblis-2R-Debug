// The code of 0x00000001430BB930 with other addresses and constants; the names are placeholders.
struct Object_1430EEBF0;
struct Object_1430EEBF0_1;
struct Object_1430EEBF0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1430EEBF0_1
{
    void* _unk0x00[0x75];
};

void sub_0000000142BFBC80(void*, void*, unsigned char);   // 0x0000000142BFBC80
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_00000001430EB730(void*, void*, void*, unsigned char);   // 0x00000001430EB730
void sub_0000000142CD6600(void*);   // 0x0000000142CD6600

// 0x00000001430EEBF0
void sub_00000001430EEBF0(Object_1430EEBF0* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_00000001430EB730(pArg1->p00, (Object_1430EEBF0_1*)pArg1->p00 + (pArg1->n08), pArg2, nLocal1);
    unsigned char nLocal2;
    sub_0000000142BFBC80(pArg1->p00, (Object_1430EEBF0_1*)pArg1->p00 + (pArg1->n08), nLocal2);
    sub_0000000142CD6600(pArg1);
}
