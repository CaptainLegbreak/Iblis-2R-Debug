// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141039460;
struct Object_141039460_1;
struct Object_141039460_1
{
    char _unk0x00[0xB0];
};
struct Object_141039460
{
    Object_141039460_1* p00;                // 0x00
    void* p08;                              // 0x08
};

void sub_0000000141031FC0(void*, void*, unsigned char);   // 0x0000000141031FC0
void* sub_00000001410327E0(void*, void*, void*, unsigned char);   // 0x00000001410327E0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000141037500(void*);   // 0x0000000141037500

// 0x0000000141039460
void sub_0000000141039460(Object_141039460* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_00000001410327E0(pArg1->p00, &pArg1->p00[(long long)pArg1->p08], pArg2, nLocal1);
    unsigned char nLocal2;
    sub_0000000141031FC0(pArg1->p00, &pArg1->p00[(long long)pArg1->p08], nLocal2);
    sub_0000000141037500(pArg1);
}
