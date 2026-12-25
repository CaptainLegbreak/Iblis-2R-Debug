// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14198A780;
struct Object_14198A780_1;
struct Object_14198E5C0;
struct Object_14198E5C0_2;
struct Object_14198A780_1
{
    char _unk0x00[0x88];
};
struct Object_14198A780
{
    char _unk0x00[0x88];
};

void* sub_000000014198E5C0(Object_14198E5C0*, Object_14198E5C0_2*);   // 0x000000014198E5C0

// 0x000000014198A780
void* sub_000000014198A780(Object_14198A780_1* pArg1, Object_14198A780_1* pArg2, Object_14198A780* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        sub_000000014198E5C0((Object_14198E5C0*)pArg3, (Object_14198E5C0_2*)pArg1);
    }
    return pArg3;
}
