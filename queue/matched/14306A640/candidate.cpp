// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14306A640;
struct Object_14306A640
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_0000000147C775D0[];   // 0x0000000147C775D0
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140472B30(void*);   // 0x0000000140472B30
void* sub_000000014198B6F0(void*);   // 0x000000014198B6F0
void* sub_000000014306CD90(void*, void*, void*);   // 0x000000014306CD90
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014306A640
void* sub_000000014306A640(Object_14306A640* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_0000000147C775D0;
    void* pLocal1 = sub_0000000140335550((void*)192, &pArg1->n10);
    void* pLocal2 = sub_000000014198B6F0(pArg3);
    void* pLocal3 = *(void**)sub_0000000140472B30(pArg2);
    sub_000000014306CD90(pLocal1, pLocal3, pLocal2);
    return pArg1;
}
