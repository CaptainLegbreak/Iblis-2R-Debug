// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;
struct D2SkillsTxt;
struct D2SkillsTxt
{
    short n00;                              // 0x00
    char _unk0x02[0x18E];
    int an190[1];                           // 0x190
};

void sub_0000000140852560(unsigned char, void*, void*, void*, int, void*, int, int, void*, void*, void*, void*, unsigned char);   // 0x0000000140852560
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140853940(unsigned char, void*, void*, void*, void*, int, void*, void*, void*, void*);   // 0x0000000140853940
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001408557F0
void sub_00000001408557F0(unsigned char nArg1, UNIT* pArg2, void* pArg3, D2SkillsTxt* pArg4, int nArg5, void* pArg6, void* pArg7, void* pArg8, void* pArg9)
{
    int nLocal1 = sub_0000000140AE7590(nArg1, pArg2, pArg4->an190[0], pArg4->n00, nArg5);
    sub_0000000140852560(nArg1, pArg2, pArg3, pArg4, nArg5, (void*)sub_0000000140853940, nLocal1, 0, pArg6, pArg7, pArg8, pArg9, 1);
}
