// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1448453F0;
struct Object_1448453F0
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};

void* sub_0000000144B4B1C0(void*, void*);   // 0x0000000144B4B1C0

// 0x00000001448453F0
void* sub_00000001448453F0(Object_1448453F0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    sub_0000000144B4B1C0(pLocal1, pArg2);
    void* pLocal2 = &pArg1->n20;
    sub_0000000144B4B1C0(pLocal2, pArg3);
    return pArg1;
}
