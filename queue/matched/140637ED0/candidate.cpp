// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140637ED0;
struct Object_140637ED0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void* sub_0000000140637E60(void*, void*, void*);   // 0x0000000140637E60
void* sub_00000001406389D0(void*);   // 0x00000001406389D0
void* sub_00000001406389E0(void*);   // 0x00000001406389E0

// 0x0000000140637ED0
void* sub_0000000140637ED0(Object_140637ED0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n20;
    void* pLocal2 = sub_00000001406389E0(pArg3);
    void* pLocal3 = sub_00000001406389D0(pArg2);
    sub_0000000140637E60(pLocal1, pLocal3, pLocal2);
    return pArg1;
}
