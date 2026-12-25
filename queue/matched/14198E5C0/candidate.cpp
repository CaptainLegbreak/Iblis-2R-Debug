// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14198E5C0;
struct Object_14198E5C0_1;
struct Object_14198E5C0_2;
struct Object_14198E5C0
{
    int _unk0x00[33];
};
struct Object_14198E5C0_1
{
    char _unk0x00[0x84];
    int n84;                            // 0x84
};
struct Object_14198E5C0_2
{
    char _unk0x00[0x84];
    int n84;                            // 0x84
};


// 0x000000014198E5C0
void* sub_000000014198E5C0(Object_14198E5C0_1* pArg1, Object_14198E5C0_2* pArg2)
{
    *(Object_14198E5C0*)pArg1 = *(Object_14198E5C0*)pArg2;
    pArg1->n84 = pArg2->n84;
    return pArg1;
}
