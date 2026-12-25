// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14141BE50;
struct Object_14141BE50
{
    char _unk0x00[0xB8];
    void* pB8;                          // 0xB8
};

void* sub_000000014052EE20(void*, void*);   // 0x000000014052EE20

// 0x000000014141BE50
void* sub_000000014141BE50(Object_14141BE50* pArg1, unsigned char nArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    sub_000000014052EE20(pLocal1, pArg3);
    pArg1->pB8 = 0;
    return pArg1;
}
