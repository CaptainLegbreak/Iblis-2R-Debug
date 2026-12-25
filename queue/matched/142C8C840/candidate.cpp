// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142C8C840;
struct Object_142C8C840
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

void* sub_000000014052EE20(void*, void*);   // 0x000000014052EE20
void sub_0000000142C8C8F0(void*, void*);   // 0x0000000142C8C8F0

// 0x0000000142C8C840
void* sub_0000000142C8C840(Object_142C8C840* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000142C8C8F0(pArg1, pArg3);
    void* pLocal1 = &pArg1->n10;
    sub_000000014052EE20(pLocal1, pArg2);
    return pArg1;
}
