// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14324D9C0;
struct Object_14324D9C0_1;
struct Object_14324DA40;
struct Object_14324DA40_1;
struct Object_14324DA40
{
    char _unk0x00[0x18];
    unsigned long long n18;             // 0x18
};
struct Object_14324DA40_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};

bool sub_0000000143241740(void*);   // 0x0000000143241740
void* sub_000000014324D9C0(Object_14324D9C0_1*, Object_14324D9C0*);   // 0x000000014324D9C0

// 0x000000014324DA40
void sub_000000014324DA40(Object_14324DA40* pArg1, void* pArg2, void* pArg3)
{
    if (!sub_000000014324D9C0((Object_14324D9C0_1*)pArg1, (Object_14324D9C0*)pArg3))
    {
        return;
    }
    do
    {
    } while (false);
    do
    {
    } while (false);
    unsigned long long nLocal1 = 0;
    for (; nLocal1 < pArg1->n18; ++nLocal1)
    {
        ((Object_14324DA40_1*)((char*)pArg1 + nLocal1))->n20 = (unsigned char)sub_0000000143241740(pArg2);
        do
        {
        } while (false);
    }
    do
    {
    } while (false);
}
