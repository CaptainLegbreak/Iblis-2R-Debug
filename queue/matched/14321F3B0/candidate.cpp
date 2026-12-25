// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14321F3B0;
struct Object_14321F3B0
{
    char _unk0x00[0x1AC];
    int a1AC[27];
    unsigned char n218;                 // 0x218
};

int sub_000000014321DBF0(void*, int, int);   // 0x000000014321DBF0

// 0x000000014321F3B0
void sub_000000014321F3B0(Object_14321F3B0* pArg1, void* pArg2)
{
    ((int*)pArg2)[0] = sub_000000014321DBF0(pArg1, ((int*)pArg2)[0], pArg1->a1AC[pArg1->n218 - 108]);
}
