// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145191260;
struct Object_145191260
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};

void* sub_000000014517A5B0(void*, void*);   // 0x000000014517A5B0

// 0x0000000145191260
void* sub_0000000145191260(Object_145191260* pArg1, unsigned char nArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    sub_000000014517A5B0(pLocal1, pArg3);
    pArg1->n10 = 0;
    return pArg1;
}
