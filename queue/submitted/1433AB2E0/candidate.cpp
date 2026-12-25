// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433AB2E0;
struct Object_1433AB2E0
{
    char _unk0x00[0xD8];
    unsigned char nD8;                      // 0xD8
};

void sub_0000000143373960(void*, unsigned int, unsigned int, int, int, void*);   // 0x0000000143373960

// 0x00000001433AB2E0
void sub_00000001433AB2E0(Object_1433AB2E0* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, void* pArg6)
{
    sub_0000000143373960(&pArg1->nD8, nArg2, nArg3, nArg4, nArg5, pArg6);
}
