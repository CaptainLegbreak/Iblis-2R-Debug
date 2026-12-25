// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14112A520;
struct Object_14112A520_1;
struct Object_14112A520_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[1];
};
struct Object_14112A520
{
    char _unk0x00[0xC];
};

void* sub_00000001410D7E70(void*, void*, unsigned char);   // 0x00000001410D7E70
void* sub_00000001410F1190(void*);   // 0x00000001410F1190
void* sub_000000014110C900(void*, void*);   // 0x000000014110C900
void* sub_000000014112B580(void*, void*, void*, void*);   // 0x000000014112B580

// 0x000000014112A520
void* sub_000000014112A520(Object_14112A520** pArg1, Object_14112A520* pArg2, void* pArg3)
{
    long long nLocal1 = pArg2 - *pArg1;
    Object_14112A520_1 tLocal2;
    sub_000000014112B580(pArg1, &tLocal2, pArg2, (void*)1);
    if (tLocal2.p00 == tLocal2.p08)
    {
        unsigned char nLocal3;
        unsigned char nLocal4 = nLocal3;
        void* pLocal5 = sub_00000001410F1190(pArg3);
        sub_00000001410D7E70(tLocal2.p08, pLocal5, nLocal4);
    }
    else
        sub_000000014110C900(tLocal2.p00, sub_00000001410F1190(pArg3));
    return &(*pArg1)[nLocal1];
}
