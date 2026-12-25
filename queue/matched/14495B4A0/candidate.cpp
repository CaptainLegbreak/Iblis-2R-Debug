// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14495A0B0;
struct Object_14495A0B0
{
    char _unk0x00[0xA8];
    void* pA8;                              // 0xA8
};

void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0
void* sub_0000000140600B90(void*);   // 0x0000000140600B90
void* sub_0000000143D3A4E0(void*);   // 0x0000000143D3A4E0
void* sub_000000014495A520(Object_14495A0B0*, void*, void*, void*, void*, void*, void*, void*);   // 0x000000014495A520
void* sub_000000014496A740(void*);   // 0x000000014496A740
void* sub_000000014496A880(void*);   // 0x000000014496A880

// 0x000000014495B4A0
void* sub_000000014495B4A0(Object_14495A0B0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9)
{
    void* pLocal1 = sub_0000000140472AD0(pArg9);
    void* pLocal2 = sub_0000000140600B90(pArg8);
    void* pLocal3 = sub_0000000140600B90(pArg7);
    void* pLocal4 = sub_000000014496A880(pArg6);
    void* pLocal5 = sub_0000000143D3A4E0(pArg5);
    void* pLocal6 = sub_00000001403BE2C0(pArg4);
    void* pLocal7 = sub_0000000143D3A4E0(pArg3);
    sub_000000014495A520(pArg1, pLocal7, pLocal6, pLocal5, pLocal4, pLocal3, pLocal2, pLocal1);
    pArg1->pA8 = *(void**)sub_000000014496A740(pArg2);
    return pArg1;
}
