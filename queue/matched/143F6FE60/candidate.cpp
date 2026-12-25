// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F6FE60;
struct Object_143F6FE60
{
    char _unk0x00[0xA8];
    unsigned char nA8;                      // 0xA8
};

void sub_00000001415B0B50(void*, void*);   // 0x00000001415B0B50
void* sub_00000001415B6880(void*, void*, int);   // 0x00000001415B6880
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143F6FE60
void sub_0000000143F6FE60(Object_143F6FE60* pArg1)
{
    void* pLocal1 = &pArg1->nA8;
    void* pLocal2;
    sub_00000001415B0B50(pArg1, sub_00000001415B6880(pLocal1, &pLocal2, 0));
}
