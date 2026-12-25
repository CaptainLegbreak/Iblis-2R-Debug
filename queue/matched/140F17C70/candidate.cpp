// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140F17C70;
struct Object_140F17C70_1;
struct Object_140F17C70
{
    char _unk0x00[0x11];
    unsigned char n11;                  // 0x11
    char _unk0x12[0xE];
    unsigned char n20;                  // 0x20
};
struct Object_140F17C70_1
{
    char _unk0x00[0x98];
    int n98;                            // 0x98
    int n9C;                            // 0x9C
};

void ACT1Q3_ResetMalus(void*);   // 0x0000000140F177F0

// 0x0000000140F17C70
void ACT1Q3_Callback06_MalusRemoved(void* pArg1, void* pArg2)
{
    Object_140F17C70* pLocal1 = (Object_140F17C70*)pArg1;
    if (!pLocal1->n11)
    {
        return;
    }
    Object_140F17C70_1* pLocal2 = (Object_140F17C70_1*)(&pLocal1->n20);
    --pLocal2->n9C;
    if (!pLocal2->n9C && pLocal2->n98 == 2)
    {
        ACT1Q3_ResetMalus(pArg1);
    }
}
