// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410E2DD0;
struct Object_1410E2DD0_1;
struct Object_1410E2DD0_1
{
    void* _unk0x00[2];
};
struct Object_1410E2DD0
{
    char _unk0x00[0x10];
};

void* sub_00000001410E1500(void*, void*, void*, void*, unsigned char);   // 0x00000001410E1500
void* sub_00000001410E2B80(void*);   // 0x00000001410E2B80
void* sub_000000014110C7F0(void*, void*);   // 0x000000014110C7F0

// 0x00000001410E2DD0
void sub_00000001410E2DD0(Object_1410E2DD0* pArg1, Object_1410E2DD0* pArg2, unsigned char nArg3)
{
    while (pArg2 - pArg1 > 1)
    {
        --pArg2;
        Object_1410E2DD0_1 tLocal1;
        tLocal1 = *(Object_1410E2DD0_1*)sub_00000001410E2B80(pArg2);
        sub_000000014110C7F0(pArg2, sub_00000001410E2B80(pArg1));
        sub_00000001410E1500(pArg1, nullptr, (void*)(pArg2 - pArg1), sub_00000001410E2B80(&tLocal1), nArg3);
    }
}
