// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144FD34A0;
struct Object_144FD34A0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x13F];
    unsigned char n150;                     // 0x150
};

void* sub_0000000144FD5470(void*, void*, void*);   // 0x0000000144FD5470
void* sub_0000000144FF1C90(void*);   // 0x0000000144FF1C90
void* sub_0000000144FF1E50(void*);   // 0x0000000144FF1E50
void* sub_0000000145013D20(void*, void*);   // 0x0000000145013D20
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000144FD34A0
void* sub_0000000144FD34A0(Object_144FD34A0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n10;
    void* pLocal2 = sub_0000000144FF1C90(pArg3);
    void* pLocal3 = sub_0000000144FF1E50(pArg2);
    void* pLocal4 = sub_0000000144FD5470(pLocal1, pLocal3, pLocal2);
    void* pLocal5 = &pArg1->n150;
    void* pLocal6 = (void*)0x4560E60C772E3E05;
    *(void**)sub_0000000145013D20(pLocal5, &pLocal6) = pLocal4;
    return pLocal4;
}
