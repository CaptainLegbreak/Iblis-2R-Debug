// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443D94C0;
struct Object_1443D94C0
{
    char _unk0x00[0x13FE3];
    unsigned char n13FE3;               // 0x13FE3
    char _unk0x13FE4[0xFBB4];
    unsigned char n23B98;               // 0x23B98
};

extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001443D94C0
void* sub_00000001443D94C0(Object_1443D94C0* pArg1, void* pArg2, unsigned char nArg3)
{
    pArg1->n13FE3 = nArg3;
    return memcpy(&pArg1->n23B98, pArg2, 8);
}
