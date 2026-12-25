// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143502090;
struct Object_143502090_1;
struct Object_143502090_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_143502090
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

int sub_0000000140353380(void*, void*, void*, void*, void*, void*);   // 0x0000000140353380
// iblis: differs the function keeps parameters of other sizes

// 0x0000000143502090
int sub_0000000143502090(Object_143502090* pArg1, void* pArg2, void* pArg3, Object_143502090_1* pArg4)
{
    return sub_0000000140353380(pArg1->p00, pArg1->p08, pArg2, pArg3, pArg4->p00, pArg4->p08);
}
