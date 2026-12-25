// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437AE120;
struct Object_1437AE120
{
    unsigned char n00;                      // 0x00
};

void* sub_00000001437AF570(void*, void*);   // 0x00000001437AF570

// 0x00000001437AE120
void* sub_00000001437AE120(void** pArg1, Object_1437AE120* pArg2)
{
    *pArg1 = sub_00000001437AF570(&pArg2->n00, nullptr);
    return pArg1;
}
