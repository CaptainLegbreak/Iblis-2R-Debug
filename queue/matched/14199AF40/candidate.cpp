// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14199AF40;
struct Object_14199AF40
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000141549ED0(void*);   // 0x0000000141549ED0

// 0x000000014199AF40
void* sub_000000014199AF40(Object_14199AF40* pArg1)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = (void*)"`x";
    void* pLocal1 = sub_0000000140335550((void*)40, &pArg1->n10);
    sub_0000000141549ED0(pLocal1);
    return pArg1;
}
