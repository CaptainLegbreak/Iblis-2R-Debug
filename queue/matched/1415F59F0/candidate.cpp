// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum sub_00000001415A4BA0_Allocator : unsigned char;
struct sub_00000001415A4BA0_Element;
struct Object_1415F59F0;
struct Object_1415F59F0_1;
struct Object_1415F59F0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1415F59F0_1
{
    void* _unk0x00[135];
};

void sub_000000014159E7E0(sub_00000001415A4BA0_Element*, sub_00000001415A4BA0_Element*, sub_00000001415A4BA0_Allocator);   // 0x000000014159E7E0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001415F5990(void*);   // 0x00000001415F5990

// 0x00000001415F59F0
void sub_00000001415F59F0(Object_1415F59F0* pArg1)
{
    unsigned char nLocal1;
    sub_000000014159E7E0((sub_00000001415A4BA0_Element*)pArg1->p00, (sub_00000001415A4BA0_Element*)((Object_1415F59F0_1*)pArg1->p00 + (pArg1->n08)), (sub_00000001415A4BA0_Allocator)nLocal1);
    sub_00000001415F5990(pArg1);
}
