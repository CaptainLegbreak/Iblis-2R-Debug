// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433B1A80;
struct Object_1433B1A80
{
    short* p00;                             // 0x00
    void* p08;                              // 0x08
};

// 0x00000001433B1A80
void sub_00000001433B1A80(Object_1433B1A80* pArg1, void* pArg2)
{
    pArg1->p00[(long long)pArg2] = 0;
    pArg1->p08 = pArg2;
}
