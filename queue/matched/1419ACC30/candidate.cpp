// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419ACC30;
struct Object_1419ACC30
{
    unsigned char n00;                      // 0x00
};

void* sub_00000001419ACB80(void*, void*, void*, unsigned char);   // 0x00000001419ACB80

// 0x00000001419ACC30
void* sub_00000001419ACC30(void* pArg1, void* pArg2, void* pArg3)
{
    Object_1419ACC30 tLocal1 = {};
    return sub_00000001419ACB80(pArg1, pArg2, pArg3, tLocal1.n00);
}
