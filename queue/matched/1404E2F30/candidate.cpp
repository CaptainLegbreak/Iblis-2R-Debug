// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404E2F30;
struct Object_1404E2F30
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

// 0x00000001404E2F30
bool sub_00000001404E2F30(Object_1404E2F30* pArg1)
{
    return pArg1->p00 != pArg1->p08;
}
