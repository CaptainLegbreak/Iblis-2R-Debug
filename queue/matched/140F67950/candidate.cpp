// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140F67950;
struct Object_140F67950_1;
struct Object_140F67950
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned char n10;                  // 0x10
};
struct Object_140F67950_1
{
    long long _unk0x00[168];
};

void sub_0000000140F632B0(void*, void*, unsigned char);   // 0x0000000140F632B0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000140F6B990(void*, void*);   // 0x0000000140F6B990

// 0x0000000140F67950
void sub_0000000140F67950(Object_140F67950* pArg1)
{
    unsigned char nLocal1;
    sub_0000000140F632B0(pArg1->p00, (Object_140F67950_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    void* pLocal2 = &pArg1->n10;
    sub_0000000140F6B990(pLocal2, pArg1->p00);
}
