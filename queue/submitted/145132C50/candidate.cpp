// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145132C50;
struct Object_145132C50_1;
struct Object_145132C50_1
{
    void* _unk0x00[5];
};
struct Object_145132C50
{
    char _unk0x00[0xE8];
    unsigned char nE8;                      // 0xE8
};

void* sub_00000001451369D0(void*, void*, void*);   // 0x00000001451369D0

// 0x0000000145132C50
void* sub_0000000145132C50(Object_145132C50* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->nE8;
    Object_145132C50_1 tLocal2;
    return sub_00000001451369D0(pLocal1, &tLocal2, &pArg2);
}
