// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2Callback140AB61E0Strc;
struct Object_14354EE10;
struct Object_14354EE10
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

int sub_000000014121A0A0(void*, int);   // 0x000000014121A0A0
void* GetAllocator();   // 0x0000000143537290
void sub_0000000143537AA0(D2Callback140AB61E0Strc*, void*);   // 0x0000000143537AA0

// 0x000000014354EE10
int sub_000000014354EE10(Object_14354EE10* pArg1, void* pArg2)
{
    sub_0000000143537AA0((D2Callback140AB61E0Strc*)GetAllocator(), pArg2);
    return sub_000000014121A0A0(&pArg1->n10, 5);
}
