// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_141606920;
struct Object_14160FDF0;
struct Object_141606920
{
    char _unk0x00[0x558];
    unsigned char n558;                     // 0x558
    char _unk0x559[0x14F];
    unsigned int n6A8;                      // 0x6A8
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014039A230(void*, void*, void*, void*);   // 0x000000014039A230
int sub_000000014160FDF0(Object_14160FDF0*);   // 0x000000014160FDF0
int sub_0000000143712550(void*);   // 0x0000000143712550

// 0x0000000141606920
void sub_0000000141606920(Object_141606920* pArg1)
{
    void* pLocal1 = &pArg1->n558;
    void* pLocal2 = (void*)(unsigned long long)(unsigned int)(sub_000000014160FDF0((Object_14160FDF0*)(&pArg1->n6A8)) + 1);
    void* pLocal3 = (void*)(unsigned long long)pArg1->n6A8;
    Buffer tLocal4;
    sub_000000014039A230(pLocal1, &tLocal4, pLocal3, pLocal2);
    sub_0000000143712550(sub_000000014033DC20(&tLocal4));
    FreeBuffer(tLocal4);
}
