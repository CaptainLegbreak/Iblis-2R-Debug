// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14058F6D0;
struct Object_14058F6D0
{
    char _unk0x00[0x1C];
    unsigned char n1C;                  // 0x1C
};

void sub_000000014058F660(void*, void*);   // 0x000000014058F660
void* sub_00000001405900F0(void*);   // 0x00000001405900F0
void sub_0000000140590250(void*, void*);   // 0x0000000140590250

// 0x000000014058F6D0
void sub_000000014058F6D0(void* pArg1, Object_14058F6D0* pArg2)
{
    sub_0000000140590250(pArg1, sub_00000001405900F0(&pArg2->n1C));
    sub_000000014058F660(pArg1, pArg2);
}
