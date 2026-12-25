// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1405DED50;
struct Object_1405DED50_1;
struct Object_1405DED50
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_1405DED50_1
{
    char _unk0x00[0x8];
    unsigned long long n08;             // 0x08
};

void* sub_0000000140397DD0(void*, unsigned char, void*);   // 0x0000000140397DD0
void* sub_00000001405DEBA0(void*, void*, void*, void*, unsigned char);   // 0x00000001405DEBA0

// 0x00000001405DED50
void* sub_00000001405DED50(Object_1405DED50_1* pArg1, unsigned char nArg2, unsigned char nArg3)
{
    Object_1405DED50* pLocal1 = (Object_1405DED50*)sub_0000000140397DD0(pArg1, nArg2, 0);
    for (; (void*)pLocal1 <= (void*)pArg1->n08; pLocal1 = (Object_1405DED50*)sub_0000000140397DD0(pArg1, nArg2, &pLocal1->n01))
    {
        sub_00000001405DEBA0(pArg1, pLocal1, (void*)1, (void*)1, nArg3);
    }
    return pArg1;
}
