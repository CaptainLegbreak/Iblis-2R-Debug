// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415B0990;
struct Object_1415B0990_1;
struct Object_1415B0990_2;
struct Object_1415B0990_2
{
    char _unk0x00[0x10];
};
struct Object_1415B0990_1
{
    void* _unk0x00[1];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_1415B0990
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
    char _unk0x38[0x1A];
    unsigned char n52;                      // 0x52
    char _unk0x53[0x1D];
    Object_1415B0990_2 t70;                 // 0x70
};

void* sub_000000014040D610(void*, int, int, int, int);   // 0x000000014040D610

// 0x00000001415B0990
void* GetRect(Object_1415B0990* pArg1, Object_1415B0990_2* pArg2)
{
    if (pArg1->n52)
    {
        void* pLocal1 = pArg1->p30;
        Object_1415B0990_1 tLocal2;
        GetRect((Object_1415B0990*)pLocal1, (Object_1415B0990_2*)(&tLocal2));
        Object_1415B0990_1* pLocal3 = &tLocal2;
        sub_000000014040D610(pArg2, 0, 0, pLocal3->n08, pLocal3->n0C);
        return pArg2;
    }
    else
    {
        *pArg2 = pArg1->t70;
        return pArg2;
    }
}
