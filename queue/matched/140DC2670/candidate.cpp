// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140DC2670;
struct Object_140DC2670;
struct Object_140DC2670
{
    long long _unk0x00[2];
};

void* sub_0000000140DC1440(void*);   // 0x0000000140DC1440

// 0x0000000140DC2670
void sub_0000000140DC2670(void* pArg1, void* pArg2)
{
    Object_140DC2670 tLocal1;
    tLocal1 = *(Object_140DC2670*)sub_0000000140DC1440(pArg1);
    *(Object_140DC2670*)pArg1 = *(Object_140DC2670*)sub_0000000140DC1440(pArg2);
    *(Object_140DC2670*)pArg2 = *(Object_140DC2670*)sub_0000000140DC1440(&tLocal1);
}
