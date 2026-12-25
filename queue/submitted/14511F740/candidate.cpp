// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14511F740;
struct Object_14511F740
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    unsigned long long n18;             // 0x18
};

void* sub_000000014511F1B0(void*, void*);   // 0x000000014511F1B0

// 0x000000014511F740
void* sub_000000014511F740(Object_14511F740* pArg1)
{
    return sub_000000014511F1B0(pArg1, (char*)pArg1->p10 + pArg1->n18 + -1);
}
