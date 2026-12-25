// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142F0FD10;
struct Object_142F0FD10_1;
struct Object_142F0FD10_2;
struct Object_142F0FD10
{
    Object_142F0FD10_1* p00;            // 0x00
    Object_142F0FD10_2* p08;            // 0x08
};
struct Object_142F0FD10_1
{
    char _unk0x00[0x238];
    unsigned char n238;                 // 0x238
};
struct Object_142F0FD10_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

extern char g_0000000149A714E8[];   // 0x0000000149A714E8
bool sub_00000001415A9810(void*, void*, void*, void*);   // 0x00000001415A9810
// iblis: differs the result is used here

// 0x0000000142F0FD10
bool sub_0000000142F0FD10(Object_142F0FD10* pArg1, ...)
{
    return sub_00000001415A9810(g_0000000149A714E8, (void*)"Task references fence that does not exist!", &pArg1->p00->n238, &pArg1->p08->n08);
}
