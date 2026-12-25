// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435F0990;
struct Object_1435F0990
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};

void* sub_00000001435F1180(void*, void*, void*, void*, void*, void*, void*);   // 0x00000001435F1180

// 0x00000001435F0990
void* sub_00000001435F0990(void* pArg1, void* pArg2, Object_1435F0990* pArg3)
{
    return sub_00000001435F1180(&pArg1, pArg2, (void*)"{ ", &pArg3->n00, (void*)", ", &pArg3->n08, (void*)" }");
}
