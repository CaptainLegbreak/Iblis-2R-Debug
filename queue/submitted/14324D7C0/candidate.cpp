// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14324D3A0;
struct Object_14324D7C0;
struct Object_14324D7C0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    void* p18;                          // 0x18
};

void sub_0000000143241410(int*, int);   // 0x0000000143241410
void* sub_000000014324D3A0(Object_14324D3A0*);   // 0x000000014324D3A0

// 0x000000014324D7C0
void sub_000000014324D7C0(Object_14324D7C0* pArg1, unsigned int nArg2)
{
    if (nArg2 > (unsigned int)(long long)sub_000000014324D3A0((Object_14324D3A0*)pArg1))
    {
        sub_0000000143241410((int*)pArg1->p08, 161);
        return;
    }
    pArg1->p18 = (char*)pArg1->p18 - ((unsigned long long)nArg2 << 3);
}
