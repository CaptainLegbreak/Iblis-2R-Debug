// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410C8C50;
struct Object_1410C8C50
{
    float* p00;                             // 0x00
    float f08;                              // 0x08
};

// 0x00000001410C8C50
bool sub_00000001410C8C50(Object_1410C8C50* pArg1, float* pArg2)
{
    *pArg1->p00 += *pArg2;
    return *pArg1->p00 >= pArg1->f08;
}
