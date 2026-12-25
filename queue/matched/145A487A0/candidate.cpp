// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A487A0;
struct Object_145A487A0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

void* sub_0000000145A48810(void*, void*, void*);   // 0x0000000145A48810
void* sub_0000000145A4B860(void*);   // 0x0000000145A4B860
void* sub_0000000145A4F170(void*);   // 0x0000000145A4F170
void* sub_0000000145A4F1D0(void*);   // 0x0000000145A4F1D0

// 0x0000000145A487A0
void* sub_0000000145A487A0(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000145A4B860(pArg2);
    void* pLocal2 = ((Object_145A487A0*)sub_0000000145A4F170(pArg1))->p08;
    void* pLocal3 = sub_0000000145A4F1D0(pArg1);
    return sub_0000000145A48810(pLocal3, pLocal2, pLocal1);
}
