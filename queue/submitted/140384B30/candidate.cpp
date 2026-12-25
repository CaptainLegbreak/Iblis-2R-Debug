// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140384B30;
struct Object_140384B30
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

void* sub_0000000140381F20(void*);   // 0x0000000140381F20
void* sub_0000000140383A30(void*, void*, void*, void*);   // 0x0000000140383A30
void sub_0000000140392030(void*, void*);   // 0x0000000140392030
void* sub_0000000140393EA0(void*, void*);   // 0x0000000140393EA0
void* sub_0000000140394AA0(void*, void*);   // 0x0000000140394AA0

// 0x0000000140384B30
void* sub_0000000140384B30(Object_140384B30* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    void* pLocal2 = sub_0000000140393EA0(pArg2, &nLocal1);
    unsigned char nLocal3;
    void* pLocal4 = sub_0000000140394AA0(pArg2, &nLocal3);
    sub_0000000140383A30(pArg1, pLocal4, pLocal2, pArg3);
    pArg1->p08 = nullptr;
    sub_0000000140392030(pArg1, sub_0000000140381F20(pArg2));
    return pArg1;
}
