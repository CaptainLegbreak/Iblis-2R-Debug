// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142B87040;
struct Object_142B87040
{
    char _unk0x00[0x93F4];
    unsigned int n93F4;                 // 0x93F4
    char _unk0x93F8[0x1D100];
    long long a264F8[1];
};

void sub_0000000142EF6690(void*, int, void*);   // 0x0000000142EF6690

// 0x0000000142B87040
void sub_0000000142B87040(Object_142B87040* pArg1, void* pArg2)
{
    sub_0000000142EF6690(pArg2, 16, (void*)pArg1->a264F8[pArg1->n93F4]);
}
