// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;
struct UNIT
{
    char _unk0x00[0x38];
    void* pDynamicPath;                 // 0x38
};

void* sub_0000000140A04780(void*);   // 0x0000000140A04780
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x00000001409FF310
void sub_00000001409FF310(UNIT* pArg1)
{
    UNIT* pLocal1 = pArg1;
    if (pLocal1->pDynamicPath)
        return;
    void* pLocal2 = sub_0000000140A04780(sub_0000000141A00380());
    pLocal1->pDynamicPath = pLocal2;
}
