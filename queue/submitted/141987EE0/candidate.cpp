// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140345250;
struct Object_141987EE0;
struct Object_141987EE0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_000000014600D488[];   // 0x000000014600D488
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(Object_140345250*);   // 0x0000000140345250
void* sub_000000014198B6F0(void*);   // 0x000000014198B6F0
void* sub_000000014198D9A0(void*, void*);   // 0x000000014198D9A0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000141987EE0
void* sub_0000000141987EE0(Object_141987EE0* pArg1, void* pArg2)
{
    sub_0000000140345250((Object_140345250*)pArg1);
    pArg1->p00 = g_000000014600D488;
    void* pLocal1 = sub_0000000140335550((void*)480, &pArg1->n10);
    void* pLocal2 = sub_000000014198B6F0(pArg2);
    sub_000000014198D9A0(pLocal1, pLocal2);
    return pArg1;
}
