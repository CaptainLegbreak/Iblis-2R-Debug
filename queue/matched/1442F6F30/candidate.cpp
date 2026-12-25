// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442F6F30;
struct Object_1442F6F30
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};

void sub_00000001442F8080(void*, int, void*, void*, void*, int);   // 0x00000001442F8080

// 0x00000001442F6F30
void sub_00000001442F6F30(void* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, Object_1442F6F30* pArg6)
{
    sub_00000001442F8080(pArg1, nArg4, pArg6->p00, pArg6->p10, pArg6->p18, 2);
    if (pArg2)
        sub_00000001442F8080(pArg2, nArg5, pArg6->p00, pArg6->p10, pArg6->p18, 1);
    if (pArg3)
        sub_00000001442F8080(pArg3, nArg5, pArg6->p00, pArg6->p10, pArg6->p18, 1);
}
