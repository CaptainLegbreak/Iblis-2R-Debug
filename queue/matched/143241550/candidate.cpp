// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143243BF0;
struct Object_143241550;
struct Object_143241550
{
    char _unk0x00[0x18];
    unsigned long long n18;             // 0x18
    char _unk0x20[0x8];
    void* p28;                          // 0x28
};

bool sub_0000000143243BF0(Object_143243BF0*, unsigned long long);   // 0x0000000143243BF0

// 0x0000000143241550
void sub_0000000143241550(Object_143241550* pArg1, void* pArg2)
{
    do
    {
    } while (false);
    if (pArg2 > (void*)pArg1->n18 && !sub_0000000143243BF0((Object_143243BF0*)pArg1, (unsigned long long)pArg2))
    {
        return;
    }
    pArg1->p28 = pArg2;
}
