// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140676460;
struct Object_140676460_1;
struct Object_140676460_1
{
    char _unk0x00[0x28];
};
struct Object_140676460
{
    Object_140676460_1* p00;                // 0x00
    void* p08;                              // 0x08
};

void sub_000000014066D5F0(void*, void*, void*, unsigned char);   // 0x000000014066D5F0
void* sub_00000001406741B0(void*, void*);   // 0x00000001406741B0
void sub_0000000140684FD0(void*);   // 0x0000000140684FD0

// 0x0000000140676460
void* sub_0000000140676460(void* pArg1, Object_140676460* pArg2)
{
    sub_00000001406741B0(pArg1, pArg2);
    sub_0000000140684FD0(pArg1);
    unsigned char nLocal1;
    sub_000000014066D5F0(pArg1, pArg2->p00, &pArg2->p00[(long long)pArg2->p08], nLocal1);
    return pArg1;
}
