// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451B7D50;
struct Object_1451B7D50_1;
struct Object_1451B7D50_1
{
    Object_1451B7D50* p00;                  // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct Object_1451B7D50
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};

void* sub_000000014511DF30(void*);   // 0x000000014511DF30
bool sub_00000001451B8BD0(void*);   // 0x00000001451B8BD0
bool sub_00000001451B8C10(void*);   // 0x00000001451B8C10

// 0x00000001451B7D50
bool sub_00000001451B7D50(Object_1451B7D50_1* pArg1)
{
    return *(unsigned char*)sub_000000014511DF30(&pArg1->p00->n38) ? sub_00000001451B8BD0(pArg1->p08) : sub_00000001451B8C10(pArg1->p10);
}
