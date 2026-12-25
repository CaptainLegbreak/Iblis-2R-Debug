// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CCC240;
struct Object_143CCC240
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    char _unk0x0A[0x2];
    unsigned char n0C;                      // 0x0C
};

extern char g_00000001485CCCF2[];   // 0x00000001485CCCF2
extern void* g_0000000149C78B30[];   // 0x0000000149C78B30
void* sub_00000001405DB810(unsigned char);   // 0x00000001405DB810
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
bool sub_0000000143CDCF00(void*);   // 0x0000000143CDCF00
void* sub_0000000143CDE580(void*);   // 0x0000000143CDE580

// 0x0000000143CCC240
float sub_0000000143CCC240(Object_143CCC240* pArg1)
{
    sub_000000014294E2D0((void*)"Season: %zu", pArg1->p00);
    sub_000000014294E2D0((void*)"Character Type: %s%s", sub_00000001405DB810(pArg1->n08), pArg1->n09 ? (void*)" Hardcore" : g_00000001485CCCF2);
    return sub_000000014294E2D0((void*)"Class: %s", sub_0000000143CDCF00(&pArg1->n0C) ? g_0000000149C78B30[*(int*)sub_0000000143CDE580(&pArg1->n0C)] : (void*)"Any");
}
