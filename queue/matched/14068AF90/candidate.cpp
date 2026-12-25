// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14067A520;
struct Object_14068AF90;
struct Object_14068AF90
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};

void* sub_000000014067A520(Object_14067A520*, long long);   // 0x000000014067A520
void* sub_000000014068B2A0(void*, int);   // 0x000000014068B2A0

// 0x000000014068AF90
void* sub_000000014068AF90(Object_14068AF90* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n48;
    return sub_000000014067A520((Object_14067A520*)pLocal1, (long long)sub_000000014068B2A0(pArg1, nArg2));
}
