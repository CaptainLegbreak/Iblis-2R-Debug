// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14298DF30;
struct Object_14298DF30_1;
struct Object_14298DF30
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
};
struct Object_14298DF30_1
{
    void* _unk0x00[4];
};

int sub_000000014298D460(void*, int);   // 0x000000014298D460
void sub_000000014298E650(void*, int);   // 0x000000014298E650
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x000000014298DF30
void sub_000000014298DF30(Object_14298DF30* pArg1, void* pArg2)
{
    if (pArg1->n00 == pArg1->n04)
    {
        sub_000000014298E650(pArg1, sub_000000014298D460(pArg1, pArg1->n00 + 1));
    }
    memcpy((Object_14298DF30_1*)pArg1->p08 + pArg1->n00, pArg2, 32);
    ++pArg1->n00;
}
