// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140DBDD30;
struct Object_140DBDD30_1;
struct Object_140DBDD30_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_140DBDD30
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

// 0x0000000140DBDD30
bool sub_0000000140DBDD30(Object_140DBDD30* pArg1, Object_140DBDD30_1* pArg2)
{
    return pArg1->p00 != pArg2->p00 || pArg1->p08 != pArg2->p08;
}
