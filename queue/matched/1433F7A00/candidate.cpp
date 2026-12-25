// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143417BE0;
struct Object_143417BE0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x4];
    int n1C;                                // 0x1C
    char _unk0x20[0xC];
    int n2C;                                // 0x2C
    void* p30;                              // 0x30
    char _unk0x38[0x10];
    void* p48;                              // 0x48
};

void* sub_00000001433DDCB0(void*);   // 0x00000001433DDCB0
int Length(void*);   // 0x00000001433DE010
void* sub_0000000143417BE0(Object_143417BE0*);   // 0x0000000143417BE0

// 0x00000001433F7A00
bool sub_00000001433F7A00(Object_143417BE0* pArg1)
{
    bool bLocal1 = false;
    if ((long long)sub_0000000143417BE0(pArg1) != (long long)pArg1->n1C)
    {
        void* pLocal2 = pArg1->p48;
        int nLocal3 = Length(pLocal2);
        pArg1->p30 = sub_00000001433DDCB0(pLocal2);
        pArg1->n2C = nLocal3;
        pArg1->p10 = (void*)(long long)nLocal3;
        pArg1->n1C = nLocal3;
        bLocal1 = true;
    }
    return bLocal1;
}
