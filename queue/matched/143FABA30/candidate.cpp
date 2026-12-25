// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FABA30;
struct Object_143FABA30
{
    char _unk0x00[0x40];
};

void* sub_0000000140476BB0(void*, void*);   // 0x0000000140476BB0
void sub_0000000140477470(void*);   // 0x0000000140477470
bool sub_0000000140641980(void*, void*);   // 0x0000000140641980
void* sub_0000000140641C90(void*, void*);   // 0x0000000140641C90
bool sub_0000000143FAB880(void*, void*);   // 0x0000000143FAB880

// 0x0000000143FABA30
unsigned char sub_0000000143FABA30(void** pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = *pArg1;
    void* pLocal2 = sub_0000000140641C90(pLocal1, pArg3);
    if (!pLocal2)
        return 0;
    Object_143FABA30 tLocal3;
    sub_0000000140476BB0(&tLocal3, pLocal2);
    sub_0000000140641980(&tLocal3, pArg2);
    bool bLocal4 = sub_0000000143FAB880(pArg1, &tLocal3);
    sub_0000000140477470(&tLocal3);
    return bLocal4;
}
