// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14495DFE0;
struct Object_14495DFE0
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0
void* sub_0000000140600B90(void*);   // 0x0000000140600B90
void* sub_0000000144959970(void*, void*, void*, void*);   // 0x0000000144959970
void* sub_000000014496A880(void*);   // 0x000000014496A880
void* sub_0000000144972C50(void*, void*);   // 0x0000000144972C50

// 0x000000014495DFE0
void* sub_000000014495DFE0(Object_14495DFE0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = sub_0000000140472AD0(pArg5);
    void* pLocal2 = sub_0000000140600B90(pArg4);
    void* pLocal3 = sub_0000000140600B90(pArg3);
    sub_0000000144959970(pArg1, pLocal3, pLocal2, pLocal1);
    void* pLocal4 = &pArg1->n18;
    sub_0000000144972C50(pLocal4, sub_000000014496A880(pArg2));
    return pArg1;
}
