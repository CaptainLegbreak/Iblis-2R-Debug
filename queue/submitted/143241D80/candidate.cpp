// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143241D80;
struct Object_143241D80_1;
struct Object_143241D80_2;
struct Object_143241D80
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_143241D80_1
{
    char _unk0x00[0x2E0];
    void* p2E0;                         // 0x2E0
};
struct Object_143241D80_2
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};


// 0x0000000143241D80
void sub_0000000143241D80(Object_143241D80* pArg1, void* pArg2, void* pArg3)
{
    do
    {
    } while (false);
    do
    {
    } while (false);
    do
    {
    } while (false);
    Object_143241D80_1* pLocal1 = (Object_143241D80_1*)pArg1->p08;
    Object_143241D80_2* pLocal2 = (Object_143241D80_2*)pLocal1->p2E0;
    ((void (*)(void*, void*, int, void*, void*))pLocal2->p40)(pLocal1, pArg2, 0, pArg3, 0);
}
