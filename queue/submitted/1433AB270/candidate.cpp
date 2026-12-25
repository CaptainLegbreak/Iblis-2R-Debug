// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433AB270;
struct Object_1433AB270
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
};

void sub_00000001433734E0(void*, unsigned int, unsigned int, int, int, void*);   // 0x00000001433734E0

// 0x00000001433AB270
void sub_00000001433AB270(Object_1433AB270* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, void* pArg6)
{
    sub_00000001433734E0(&pArg1->nB8, nArg2, nArg3, nArg4, nArg5, pArg6);
}
