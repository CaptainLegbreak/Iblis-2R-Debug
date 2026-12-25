// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142BCC6C0;
struct Object_142BCC6C0
{
    char _unk0x00[0xB8];
    void* pB8;                              // 0xB8
};

float sub_0000000142B3E7D0(void*);   // 0x0000000142B3E7D0
bool sub_0000000142B45310(void*);   // 0x0000000142B45310

// 0x0000000142BCC6C0
bool sub_0000000142BCC6C0(void* pArg1, Object_142BCC6C0* pArg2)
{
    bool bLocal1 = sub_0000000142B45310(pArg2->pB8);
    sub_0000000142B3E7D0(pArg2);
    return bLocal1;
}
