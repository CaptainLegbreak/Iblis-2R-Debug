// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451E86A0;
struct Object_1451E86A0
{
    void* _unk0x00[2];
};

bool sub_00000001451E8540(void*, void*, void*, int, int);   // 0x00000001451E8540

// 0x00000001451E86A0
void sub_00000001451E86A0(Object_1451E86A0* pArg1, void* pArg2, int nArg3)
{
    Object_1451E86A0 tLocal1;
    tLocal1 = *pArg1;
    for (;;)
    {
        if (sub_00000001451E8540(pArg1, &tLocal1, pArg2, 5, 5))
            break;
    }
}
