// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1416E3FA0;
struct Object_1416E3FA0_1;
struct Object_1416E3FA0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1416E3FA0_1
{
    long long _unk0x00[1224];
};

void sub_00000001416DB770(void*, void*, unsigned char);   // 0x00000001416DB770
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001416E3E40(void*);   // 0x00000001416E3E40

// 0x00000001416E3FA0
void sub_00000001416E3FA0(Object_1416E3FA0* pArg1)
{
    unsigned char nLocal1;
    sub_00000001416DB770(pArg1->p00, (Object_1416E3FA0_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_00000001416E3E40(pArg1);
}
