// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1449475C0;
struct Object_1449475C0
{
    char _unk0x00[0x68];
    unsigned char n68;                  // 0x68
};

void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* sub_0000000143D3A4F0(void*);   // 0x0000000143D3A4F0
void* sub_0000000144835990(void*);   // 0x0000000144835990
void sub_0000000144947190(void*, void*, void*, void*);   // 0x0000000144947190
void* sub_000000014494C0F0(void*);   // 0x000000014494C0F0
void* sub_0000000144B4C650(void*, void*);   // 0x0000000144B4C650

// 0x00000001449475C0
void* sub_00000001449475C0(Object_1449475C0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = sub_0000000144835990(pArg5);
    void* pLocal2 = sub_000000014494C0F0(pArg4);
    void* pLocal3 = sub_00000001403BE2C0(pArg3);
    sub_0000000144947190(pArg1, pLocal3, pLocal2, pLocal1);
    void* pLocal4 = &pArg1->n68;
    sub_0000000144B4C650(pLocal4, sub_0000000143D3A4F0(pArg2));
    return pArg1;
}
