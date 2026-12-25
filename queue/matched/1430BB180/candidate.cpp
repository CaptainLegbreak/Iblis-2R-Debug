// The code of 0x0000000142FDDD40 with other addresses and constants; the names are placeholders.
struct Object_1430BB180;
struct Object_1430BB180_1;
struct Object_1430BB180
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1430BB180_1
{
    void* _unk0x00[64];
};

void sub_00000001430B8D70(void*, void*, unsigned char);   // 0x00000001430B8D70
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001430BB0C0(void*);   // 0x00000001430BB0C0

// 0x00000001430BB180
void sub_00000001430BB180(Object_1430BB180* pArg1)
{
    unsigned char nLocal1;
    sub_00000001430B8D70(pArg1->p00, (Object_1430BB180_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_00000001430BB0C0(pArg1);
}
