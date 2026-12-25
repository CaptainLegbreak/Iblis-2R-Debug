// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14511F740;
struct Object_145090680;
struct Object_145090680_1;
struct Object_145090680
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_145090680_1
{
    void* p00;                          // 0x00
};

void sub_00000001450906F0(void*, void*);   // 0x00000001450906F0
void* sub_000000014511F740(Object_14511F740*);   // 0x000000014511F740
bool sub_0000000145121530(void*);   // 0x0000000145121530

// 0x0000000145090680
void sub_0000000145090680(Object_145090680* pArg1, void* pArg2)
{
    if (!sub_0000000145121530(&pArg1->n18))
    {
        void* pLocal1 = ((Object_145090680_1*)sub_000000014511F740((Object_14511F740*)(&pArg1->n18)))->p00;
        sub_00000001450906F0(pLocal1, pArg2);
    }
}
