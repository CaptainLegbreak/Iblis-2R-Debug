// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14495A2A0;
struct Object_14495A2A0
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
};

void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* sub_0000000143D3A4E0(void*);   // 0x0000000143D3A4E0
void* sub_0000000144835990(void*);   // 0x0000000144835990
void* sub_0000000144959EB0(void*, void*, void*, void*, void*);   // 0x0000000144959EB0
void* sub_0000000144B4B1C0(void*, void*);   // 0x0000000144B4B1C0

// 0x000000014495A2A0
void* sub_000000014495A2A0(Object_14495A2A0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    void* pLocal1 = sub_0000000144835990(pArg6);
    void* pLocal2 = sub_00000001403BE2C0(pArg5);
    void* pLocal3 = sub_0000000143D3A4E0(pArg4);
    void* pLocal4 = sub_00000001403BE2C0(pArg3);
    sub_0000000144959EB0(pArg1, pLocal4, pLocal3, pLocal2, pLocal1);
    void* pLocal5 = &pArg1->n98;
    sub_0000000144B4B1C0(pLocal5, sub_0000000143D3A4E0(pArg2));
    return pArg1;
}
