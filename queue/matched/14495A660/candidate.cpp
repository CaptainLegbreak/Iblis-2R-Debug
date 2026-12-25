// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14495A660;
struct Object_14495A660
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};

void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* sub_0000000143D3A4E0(void*);   // 0x0000000143D3A4E0
void* sub_0000000144835990(void*);   // 0x0000000144835990
void* sub_000000014495A1C0(void*, void*, void*);   // 0x000000014495A1C0
// iblis: differs its result is used here
void* sub_0000000144B4B1C0(void*, void*);   // 0x0000000144B4B1C0

// 0x000000014495A660
void* sub_000000014495A660(Object_14495A660* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_0000000144835990(pArg4);
    void* pLocal2 = sub_00000001403BE2C0(pArg3);
    sub_000000014495A1C0(pArg1, pLocal2, pLocal1);
    void* pLocal3 = &pArg1->n50;
    sub_0000000144B4B1C0(pLocal3, sub_0000000143D3A4E0(pArg2));
    return pArg1;
}
