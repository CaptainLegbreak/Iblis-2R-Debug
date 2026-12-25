// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14098C4B0;
struct Object_140980D80;
struct Object_140980D80_1;
struct Object_140980D80
{
    char _unk0x00[0x2C];
    unsigned char n2C;                  // 0x2C
};
struct Object_140980D80_1
{
    int _unk0x00[11];
};

bool sub_0000000140975FE0(void*, void*);   // 0x0000000140975FE0
void* sub_000000014098BFE0(void*);   // 0x000000014098BFE0
void* sub_000000014098C4B0(Object_14098C4B0**);   // 0x000000014098C4B0

// 0x0000000140980D80
void* sub_0000000140980D80(void* pArg1, void* pArg2, Object_140980D80* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140975FE0(&pArg1, &pArg2); pArg3 = (Object_140980D80*)(&pArg3->n2C), sub_000000014098C4B0((Object_14098C4B0**)(&pArg1)))
    {
        *(Object_140980D80_1*)pArg3 = *(Object_140980D80_1*)sub_000000014098BFE0(&pArg1);
    }
    return pArg3;
}
