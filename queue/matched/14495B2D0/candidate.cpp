// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14495B2D0;
struct Object_14495B2D0
{
    char _unk0x00[0x98];
    void* p98;                              // 0x98
};

void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* sub_0000000143D3A4E0(void*);   // 0x0000000143D3A4E0
void* sub_0000000144835990(void*);   // 0x0000000144835990
void* sub_000000014495A390(void*, void*, void*, void*, void*, void*);   // 0x000000014495A390
void* sub_000000014496A600(void*);   // 0x000000014496A600
void* sub_000000014496A740(void*);   // 0x000000014496A740

// 0x000000014495B2D0
void* sub_000000014495B2D0(Object_14495B2D0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7)
{
    void* pLocal1 = sub_0000000144835990(pArg7);
    void* pLocal2 = sub_000000014496A600(pArg6);
    void* pLocal3 = sub_0000000143D3A4E0(pArg5);
    void* pLocal4 = sub_00000001403BE2C0(pArg4);
    void* pLocal5 = sub_0000000143D3A4E0(pArg3);
    sub_000000014495A390(pArg1, pLocal5, pLocal4, pLocal3, pLocal2, pLocal1);
    pArg1->p98 = *(void**)sub_000000014496A740(pArg2);
    return pArg1;
}
