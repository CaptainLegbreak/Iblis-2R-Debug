// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14060BBB0;
struct Object_14060BBB0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

void sub_000000014060BB80(void*, void*);   // 0x000000014060BB80

// 0x000000014060BBB0
void* sub_000000014060BBB0(Object_14060BBB0* pArg1, void* pArg2, void* pArg3)
{
    sub_000000014060BB80(pArg1, pArg3);
    pArg1->p08 = pArg2;
    return pArg1;
}
