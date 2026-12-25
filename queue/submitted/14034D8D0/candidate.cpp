// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14034D8D0;
struct Object_14034D8D0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014034BC40(void*, void*);   // 0x000000014034BC40
void* sub_00000001403521A0(void*);   // 0x00000001403521A0
void sub_000000014035C5D0(void*);   // 0x000000014035C5D0
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014034D8D0
void sub_000000014034D8D0(Object_14034D8D0* pArg1, void* pArg2)
{
    sub_000000014035C5D0(pArg1);
    void* pLocal1 = &pArg1->n10;
    void* pLocal2 = sub_0000000140335550((void*)16, pLocal1);
    void* pLocal3 = sub_00000001403521A0(pArg2);
    pArg1->p08 = sub_000000014034BC40(pLocal2, pLocal3);
}
