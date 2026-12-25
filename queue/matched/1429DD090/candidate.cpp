// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429DD090;
struct Object_1429DD090
{
    char _unk0x00[0x4C];
    int n4C;                                // 0x4C
};

void sub_00000001429DF760(void*, int, void*);   // 0x00000001429DF760
int sub_00000001429E2800(void*, int, void*);   // 0x00000001429E2800

// 0x00000001429DD090
void sub_00000001429DD090(Object_1429DD090* pArg1, int nArg2, void* pArg3)
{
    if (pArg1->n4C == 0)
    {
        sub_00000001429DF760(pArg1, nArg2, pArg3);
        return;
    }
    else
        sub_00000001429E2800(pArg1, nArg2, pArg3);
}
