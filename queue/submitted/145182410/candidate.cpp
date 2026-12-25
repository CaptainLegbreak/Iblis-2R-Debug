// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145182410;
struct Object_145182410
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001403BD140(void*, void*);   // 0x00000001403BD140
void* sub_0000000140A26150(void*, void*);   // 0x0000000140A26150
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000145182410
void* sub_0000000145182410(void* pArg1, Object_145182410* pArg2)
{
    void* pLocal1 = &pArg2->n68;
    Buffer tLocal2;
    sub_00000001403BD140(pArg1, sub_0000000140A26150(pLocal1, &tLocal2));
    FreeBuffer(tLocal2);
    return pArg1;
}
