// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433AA0C0;
struct Object_1433AA0C0_1;
struct Object_1433AA0C0_2;
struct Object_1433AA0C0_3;
struct Object_1433AA0C0_3
{
    char _unk0x00[0x68];
    void* p68;                              // 0x68
};
struct Object_1433AA0C0_2
{
    Object_1433AA0C0_3* p00;                // 0x00
    char _unk0x08[0x10];
};
struct Object_1433AA0C0_1
{
    char _unk0x00[0x68];
    void* p68;                              // 0x68
};
struct Object_1433AA0C0
{
    char _unk0x00[0x28];
    Object_1433AA0C0_1* p28;                // 0x28
    char _unk0x30[0x28];
    void* p58;                              // 0x58
    char _unk0x60[0x98];
    unsigned char nF8;                      // 0xF8
};

void sub_0000000143365CF0(void*, void*);   // 0x0000000143365CF0
void sub_00000001433A4C60(void*, void*, unsigned int, unsigned int, int, int, void*);   // 0x00000001433A4C60
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001433AA0C0
void sub_00000001433AA0C0(Object_1433AA0C0* pArg1, int slot, int rangeIndex, int nArg4, int count, Object_1433AA0C0_2* cBufferViews)
{
    sub_00000001433A4C60(&pArg1->nF8, pArg1->p28->p68, slot, rangeIndex, nArg4, count, cBufferViews);
    for (unsigned int i = 0; i < count; ++i)
    {
        sub_0000000143365CF0(pArg1->p58, cBufferViews[(unsigned long long)i].p00->p68);
    }
}
