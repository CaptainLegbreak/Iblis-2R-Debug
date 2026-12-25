// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141275870;
struct Object_141275870;
struct Object_141275870
{
    long long _unk0x00[5];
};

void* sub_0000000141265550(void*);   // 0x0000000141265550

// 0x0000000141275870
void sub_0000000141275870(void* pArg1, void* pArg2)
{
    Object_141275870 tLocal1;
    tLocal1 = *(Object_141275870*)sub_0000000141265550(pArg1);
    *(Object_141275870*)pArg1 = *(Object_141275870*)sub_0000000141265550(pArg2);
    *(Object_141275870*)pArg2 = *(Object_141275870*)sub_0000000141265550(&tLocal1);
}
