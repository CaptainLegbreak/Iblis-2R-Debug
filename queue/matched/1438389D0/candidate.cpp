// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1438389D0;
struct Object_1438389D0
{
    char _unk0x00[0x10];
};

void* sub_0000000143834060(void*, unsigned char);   // 0x0000000143834060
void* sub_0000000143834510(void*);   // 0x0000000143834510
void* sub_00000001438345E0(void*);   // 0x00000001438345E0

// 0x00000001438389D0
void* sub_00000001438389D0(void* pArg1, Object_1438389D0* pArg2, Object_1438389D0* pArg3, unsigned char* pArg4, long long nArg5)
{
    for (; (unsigned long long)nArg5 > 0; --nArg5, sub_00000001438345E0(pArg3), ++pArg4)
    {
        sub_0000000143834060(sub_0000000143834510(pArg3), *pArg4);
    }
    *pArg2 = *pArg3;
    return pArg2;
}
