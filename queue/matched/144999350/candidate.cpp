// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144999350;
struct Object_144999350
{
    char _unk0x00[0x60];
    void* p60;                              // 0x60
};

void* sub_0000000143D3A4E0(void*);   // 0x0000000143D3A4E0
void* sub_0000000143D82180(void*);   // 0x0000000143D82180
void* sub_0000000144835990(void*);   // 0x0000000144835990
void* sub_00000001449989E0(void*, void*, void*, void*);   // 0x00000001449989E0
void* sub_00000001449BD950(void*);   // 0x00000001449BD950

// 0x0000000144999350
void* sub_0000000144999350(Object_144999350* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = sub_0000000144835990(pArg5);
    void* pLocal2 = sub_0000000143D82180(pArg4);
    void* pLocal3 = sub_0000000143D3A4E0(pArg3);
    sub_00000001449989E0(pArg1, pLocal3, pLocal2, pLocal1);
    pArg1->p60 = *(void**)sub_00000001449BD950(pArg2);
    return pArg1;
}
