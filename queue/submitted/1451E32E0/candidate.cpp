// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1451E32E0;
struct Object_1451E32E0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

extern void* g_000000014939C740;   // 0x000000014939C740
bool sub_00000001403BD260(void*, void*);   // 0x00000001403BD260
void* sub_000000014511D670(void*);   // 0x000000014511D670

// 0x00000001451E32E0
bool sub_00000001451E32E0(Object_1451E32E0* pArg1)
{
    void* pLocal1 = g_000000014939C740;
    void* pLocal2 = sub_000000014511D670(&pArg1->n08);
    return sub_00000001403BD260(pLocal2, pLocal1);
}
