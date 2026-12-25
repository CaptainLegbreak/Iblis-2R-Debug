// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143588950;
struct Object_143588950
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

bool sub_0000000143549A30(void*, void*, void*);   // 0x0000000143549A30
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001435889C0(void*, void*, unsigned char);   // 0x00000001435889C0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143588950
void sub_0000000143588950(void** pArg1, Object_143588950* pArg2, void* pArg3)
{
    void** pLocal1 = pArg1;
    bool bLocal2 = sub_0000000143549A30(&pArg2->n08, pArg3, nullptr);
    void* pLocal3 = *pLocal1;
    sub_00000001435889C0(pLocal3, pLocal1, bLocal2);
}
