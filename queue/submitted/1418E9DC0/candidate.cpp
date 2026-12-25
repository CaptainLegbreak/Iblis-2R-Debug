// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1418E9DC0;
struct Object_1418E9DC0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
};

void sub_00000001418CBA90(void*, void*, int, unsigned char);   // 0x00000001418CBA90

// 0x00000001418E9DC0
void sub_00000001418E9DC0(Object_1418E9DC0* pArg1, void* pArg2)
{
    sub_00000001418CBA90(pArg2, pArg1->p10, (int)((long long)pArg1->n30 * 16), 0);
    sub_00000001418CBA90(pArg2, pArg1->p18, (int)((long long)pArg1->n34 * 16), 0);
    sub_00000001418CBA90(pArg2, pArg1->p20, pArg1->n34, 0);
    sub_00000001418CBA90(pArg2, pArg1->p28, (int)((long long)pArg1->n38 << 2), 0);
}
