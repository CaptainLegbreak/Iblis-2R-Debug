// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F79260;
struct Object_140F79260
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_0000000145D92BC8[];   // 0x0000000145D92BC8
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140F7EAC0(void*);   // 0x0000000140F7EAC0
void* sub_0000000140F7F9A0(void*, void*);   // 0x0000000140F7F9A0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140F79260
void* sub_0000000140F79260(Object_140F79260* pArg1, void* pArg2)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_0000000145D92BC8;
    void* pLocal1 = sub_0000000140335550((void*)16, &pArg1->n10);
    void* pLocal2 = sub_0000000140F7EAC0(pArg2);
    sub_0000000140F7F9A0(pLocal1, pLocal2);
    return pArg1;
}
