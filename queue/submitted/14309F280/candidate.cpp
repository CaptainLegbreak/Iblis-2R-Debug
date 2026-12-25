// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14309F280;
struct Object_14309F280_1;
struct Object_14309F280
{
    Object_14309F280_1* p00;            // 0x00
};
struct Object_14309F280_1
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
};

extern char g_0000000149A84558[];   // 0x0000000149A84558
void sub_000000014309D4E0(void*, void*, void*);   // 0x000000014309D4E0

// 0x000000014309F280
void sub_000000014309F280(Object_14309F280* pArg1, ...)
{
    sub_000000014309D4E0(g_0000000149A84558, (void*)"Failed to create render pipeline for:", &pArg1->p00->n80);
}
