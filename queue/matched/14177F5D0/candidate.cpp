// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14177F5D0;
struct Object_14177F5D0_1;
struct Object_14177F5D0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
};
struct Object_14177F5D0
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
};

void* _BatchedDownloadInfo(void*, void*);   // 0x000000014177F350
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014177F5D0
void* sub_000000014177F5D0(Object_14177F5D0* pArg1, Object_14177F5D0_1* pArg2)
{
    Object_14177F5D0* pLocal1 = pArg1;
    _BatchedDownloadInfo(pLocal1, &pArg2->n00);
    pArg1->p18 = pArg2->p18;
    pArg1->p20 = pArg2->p20;
    return pArg1;
}
