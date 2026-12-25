// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410C8550_Arg2;
struct Object_1410C8550_Arg3;
struct Object_1410D5400;
struct Object_1410C8550_Arg3
{
    char _unk0x00[0x10];
};
struct Object_1410C8550_Arg2
{
    char _unk0x00[0x10];
};
struct Object_1410D5400
{
    char _unk0x00[0x10];
};

bool sub_00000001410C8550(void*, Object_1410C8550_Arg2, Object_1410C8550_Arg3);   // 0x00000001410C8550
// iblis: differs its verified types are not declared in this unit
void* sub_00000001410E2B80(void*);   // 0x00000001410E2B80
void* sub_000000014110C7F0(void*, void*);   // 0x000000014110C7F0

// 0x00000001410D5400
void* sub_00000001410D5400(Object_1410D5400* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    while (nArg3 > nArg2)
    {
        long long nLocal1 = nArg3 - 1 >> 1;
        if (!sub_00000001410C8550(&pArg5, *(Object_1410C8550_Arg2*)(&pArg1[nLocal1]), *(Object_1410C8550_Arg3*)pArg4))
            break;
        sub_000000014110C7F0(&pArg1[nArg3], sub_00000001410E2B80(&pArg1[nLocal1]));
        nArg3 = nLocal1;
    }
    return sub_000000014110C7F0(&pArg1[nArg3], sub_00000001410E2B80(pArg4));
}
