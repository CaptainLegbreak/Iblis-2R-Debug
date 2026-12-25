// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141275570;
struct Object_141275570;
struct Object_141275570
{
    long long _unk0x00[34];
};

void* sub_0000000141265510(void*);   // 0x0000000141265510

// 0x0000000141275570
void sub_0000000141275570(void* pArg1, void* pArg2)
{
    Object_141275570 tLocal1;
    tLocal1 = *(Object_141275570*)sub_0000000141265510(pArg1);
    *(Object_141275570*)pArg1 = *(Object_141275570*)sub_0000000141265510(pArg2);
    *(Object_141275570*)pArg2 = *(Object_141275570*)sub_0000000141265510(&tLocal1);
}
