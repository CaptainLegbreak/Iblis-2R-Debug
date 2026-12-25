// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140E92B80;
struct Object_140E92CB0;
struct Object_140E92B80
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};

void* sub_000000014055BBC0(void*);   // 0x000000014055BBC0
void* sub_0000000140CBA770(void*);   // 0x0000000140CBA770
void* sub_0000000140E92CB0(Object_140E92CB0*, void*, void*, void*, void*);   // 0x0000000140E92CB0
void* sub_0000000140E93850(void*);   // 0x0000000140E93850
void* sub_0000000140E93870(void*);   // 0x0000000140E93870
void* sub_0000000140E93880(void*);   // 0x0000000140E93880

// 0x0000000140E92B80
void* sub_0000000140E92B80(Object_140E92B80* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    void* pLocal1 = sub_0000000140E93880(pArg6);
    void* pLocal2 = sub_0000000140E93870(pArg5);
    void* pLocal3 = sub_000000014055BBC0(pArg4);
    void* pLocal4 = sub_0000000140CBA770(pArg3);
    sub_0000000140E92CB0((Object_140E92CB0*)pArg1, pLocal4, pLocal3, pLocal2, pLocal1);
    pArg1->p20 = *(void**)sub_0000000140E93850(pArg2);
    return pArg1;
}
