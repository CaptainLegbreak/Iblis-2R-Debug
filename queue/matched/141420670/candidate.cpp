// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141420670;
struct Object_141420670_1;
struct Object_141420670_1
{
    char _unk0x00[0xC];
};
struct Object_141420670
{
    char _unk0x00[0x10];
};

long long sub_000000014038F990(char*);   // 0x000000014038F990
void* sub_000000014107FCD0();   // 0x000000014107FCD0
void* sub_00000001410A4360(void*, void*, void*, void*, unsigned char);   // 0x00000001410A4360

// 0x0000000141420670
void* sub_0000000141420670(Object_141420670_1* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    void* pLocal1 = (void*)sub_000000014038F990((char*)sub_000000014107FCD0());
    Object_141420670 tLocal2;
    *pArg1 = *(Object_141420670_1*)sub_00000001410A4360(pLocal1, &tLocal2, pArg2, pArg3, nArg4);
    return pArg1;
}
