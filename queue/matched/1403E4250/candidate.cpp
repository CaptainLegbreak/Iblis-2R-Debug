// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403E4250;
struct Object_1403E4250
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

int sub_0000000140353380(void*, void*, void*, void*, void*, void*);   // 0x0000000140353380
// iblis: differs the function keeps parameters of other sizes

// 0x00000001403E4250
int sub_00000001403E4250(Object_1403E4250* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    return sub_0000000140353380(pArg1->p00, pArg1->p08, pArg2, pArg3, pArg4, pArg5);
}
