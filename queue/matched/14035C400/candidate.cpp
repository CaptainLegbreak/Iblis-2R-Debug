// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14035C400;
struct Object_14035C400
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140352350(void*);   // 0x0000000140352350
void* sub_0000000140355A00(void*, void*);   // 0x0000000140355A00
void* sub_0000000140357E20(void*, void*, void*);   // 0x0000000140357E20
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014035D270(void*);   // 0x000000014035D270

// 0x000000014035C400
void* sub_000000014035C400(Object_14035C400* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_000000014035D270(&pArg1->n08);
    int nLocal2;
    void* pLocal3 = &nLocal2;
    void* pLocal4 = sub_0000000140355A00(pLocal3, sub_0000000140352350(pArg3));
    sub_0000000140357E20(pLocal1, pArg2, pLocal4);
    return pArg2;
}
