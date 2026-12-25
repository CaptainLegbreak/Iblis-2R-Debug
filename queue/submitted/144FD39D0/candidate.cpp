// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144FD39D0;
struct Object_144FD39D0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x13F];
    unsigned char n150;                     // 0x150
};

void* sub_0000000144FD6780(void*, void*);   // 0x0000000144FD6780
void* sub_0000000144FF1C70(void*);   // 0x0000000144FF1C70
void* sub_0000000145013D20(void*, void*);   // 0x0000000145013D20
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000144FD39D0
void* sub_0000000144FD39D0(Object_144FD39D0* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n10;
    void* pLocal2 = sub_0000000144FD6780(pLocal1, sub_0000000144FF1C70(pArg2));
    void* pLocal3 = &pArg1->n150;
    void* pLocal4 = (void*)-1370112791342044498LL;
    *(void**)sub_0000000145013D20(pLocal3, &pLocal4) = pLocal2;
    return pLocal2;
}
