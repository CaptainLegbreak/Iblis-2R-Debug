// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410C8790;
struct Object_1410C8790_1;
struct Object_1410C8790
{
    char _unk0x00[0xC0];
};

bool sub_00000001410C8790(void*, Object_1410C8790*, Object_1410C8790_1*);   // 0x00000001410C8790
void* sub_00000001410E2B90(void*);   // 0x00000001410E2B90
void* sub_000000014110CA30(void*, void*);   // 0x000000014110CA30

// 0x00000001410D57F0
void* sub_00000001410D57F0(Object_1410C8790* pArg1, long long nArg2, long long nArg3, Object_1410C8790_1* pArg4, void* pArg5)
{
    while (nArg3 > nArg2)
    {
        long long nLocal1 = nArg3 - 1 >> 1;
        if (!sub_00000001410C8790(&pArg5, &pArg1[nLocal1], pArg4))
            break;
        sub_000000014110CA30(&pArg1[nArg3], sub_00000001410E2B90(&pArg1[nLocal1]));
        nArg3 = nLocal1;
    }
    return sub_000000014110CA30(&pArg1[nArg3], sub_00000001410E2B90(pArg4));
}
