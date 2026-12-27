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
void* c_str(void*);   // 0x000000014033DC20
void* substr(void*, void*, void*, void*);   // 0x000000014039A230
// iblis: differs the types here are placeholders, and the code is the same
int sub_000000014160FDF0(Object_14160FDF0*);   // 0x000000014160FDF0
int OsClipboardPutString(void*);   // 0x0000000143712550

// 0x0000000141606920
void sub_0000000141606920(Object_141606920* pArg1)
{
    void* pLocal1 = &pArg1->n558;
    void* pLocal2 = (void*)(unsigned long long)(unsigned int)(sub_000000014160FDF0((Object_14160FDF0*)(&pArg1->n6A8)) + 1);
    void* pLocal3 = (void*)(unsigned long long)pArg1->n6A8;
    Buffer tLocal4;
    substr(pLocal1, &tLocal4, pLocal3, pLocal2);
    OsClipboardPutString(c_str(&tLocal4));
    FreeBuffer(tLocal4);
}
