// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14129FB00;
struct Object_14129FB00
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

void* sub_000000014052F3F0(void*, void*);   // 0x000000014052F3F0
void* sub_00000001412B20C0(void*, void*);   // 0x00000001412B20C0

// 0x000000014129FB00
void* sub_000000014129FB00(Object_14129FB00* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    sub_00000001412B20C0(pLocal1, pArg2);
    void* pLocal2 = &pArg1->n10;
    sub_000000014052F3F0(pLocal2, pArg3);
    return pArg1;
}
