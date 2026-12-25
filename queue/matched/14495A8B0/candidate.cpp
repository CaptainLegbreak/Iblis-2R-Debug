// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14495A8B0;
struct Object_14495A8B0
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};

void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0
void* sub_0000000140600B90(void*);   // 0x0000000140600B90
void* sub_0000000143D3A4E0(void*);   // 0x0000000143D3A4E0
void* sub_000000014495DFE0(void*, void*, void*, void*, void*);   // 0x000000014495DFE0
void* sub_000000014496A880(void*);   // 0x000000014496A880
void* sub_0000000144B4B1C0(void*, void*);   // 0x0000000144B4B1C0

// 0x000000014495A8B0
void* sub_000000014495A8B0(Object_14495A8B0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    void* pLocal1 = sub_0000000140472AD0(pArg6);
    void* pLocal2 = sub_0000000140600B90(pArg5);
    void* pLocal3 = sub_0000000140600B90(pArg4);
    void* pLocal4 = sub_000000014496A880(pArg3);
    sub_000000014495DFE0(pArg1, pLocal4, pLocal3, pLocal2, pLocal1);
    void* pLocal5 = &pArg1->n40;
    sub_0000000144B4B1C0(pLocal5, sub_0000000143D3A4E0(pArg2));
    return pArg1;
}
