// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1417ACF00;
struct Object_1417ACF00_1;
struct Object_1417ACF00
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1417ACF00_1
{
    long long _unk0x00[27];
};

void sub_00000001417A51E0(void*, void*, unsigned char);   // 0x00000001417A51E0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001417ACDF0(void*);   // 0x00000001417ACDF0

// 0x00000001417ACF00
void sub_00000001417ACF00(Object_1417ACF00* pArg1)
{
    unsigned char nLocal1;
    sub_00000001417A51E0(pArg1->p00, (Object_1417ACF00_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_00000001417ACDF0(pArg1);
}
