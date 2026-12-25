// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14483E2D0;
struct Object_14483E2D0
{
    char _unk0x00[0xD8];
    unsigned char nD8;                  // 0xD8
};

void sub_0000000144857CD0(void*, void*, void*);   // 0x0000000144857CD0

// 0x000000014483E2D0
void sub_000000014483E2D0(Object_14483E2D0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->nD8;
    sub_0000000144857CD0(pLocal1, pArg2, pArg3);
}
