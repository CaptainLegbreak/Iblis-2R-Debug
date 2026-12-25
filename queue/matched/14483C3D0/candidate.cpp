// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14483C3D0;
struct Object_14483C3D0
{
    char _unk0x00[0xD8];
    unsigned char nD8;                      // 0xD8
};

void* sub_000000014484EF40(void*);   // 0x000000014484EF40
void* sub_000000014485C4A0(void*, void*, void*);   // 0x000000014485C4A0

// 0x000000014483C3D0
void* sub_000000014483C3D0(Object_14483C3D0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->nD8;
    sub_000000014485C4A0(pLocal1, pArg2, sub_000000014484EF40(pArg3));
    return pArg2;
}
