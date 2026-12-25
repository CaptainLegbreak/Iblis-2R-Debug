// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142E64E60;
struct Object_142E64E60_1;
struct Object_142E64E60
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_142E64E60_1
{
    void* _unk0x00[255];
};

void sub_0000000142DCADE0(void*, void*, unsigned char);   // 0x0000000142DCADE0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000142E64A10(void*);   // 0x0000000142E64A10

// 0x0000000142E64E60
void sub_0000000142E64E60(Object_142E64E60* pArg1)
{
    unsigned char nLocal1;
    sub_0000000142DCADE0(pArg1->p00, (Object_142E64E60_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_0000000142E64A10(pArg1);
}
