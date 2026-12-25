// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451E6A60;
struct Object_1451E6A60_1;
struct Object_1451E6A60_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_1451E6A60
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

// 0x00000001451E6A60
bool sub_00000001451E6A60(Object_1451E6A60* pArg1, Object_1451E6A60_1* pArg2)
{
    return pArg1->p08 == pArg2->p08 && pArg1->p00 == pArg2->p00;
}
