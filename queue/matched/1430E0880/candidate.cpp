// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430E0880;
struct Object_1430E0880
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x5AF];
    unsigned char n5B0;                     // 0x5B0
    char _unk0x5B1[0x27];
    unsigned char n5D8;                     // 0x5D8
};

void* sub_0000000140BC8B50(void*, void*);   // 0x0000000140BC8B50
void* sub_00000001430E2FE0(void*, void*);   // 0x00000001430E2FE0

// 0x00000001430E0880
void* sub_00000001430E0880(Object_1430E0880* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_00000001430E2FE0(&pArg1->n5B0, pArg3);
    sub_00000001430E2FE0(&pArg1->n5D8, pArg4);
    return sub_0000000140BC8B50(&pArg1->n00, pArg2);
}
