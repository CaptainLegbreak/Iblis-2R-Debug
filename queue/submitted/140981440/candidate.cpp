// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140981440;
struct Object_14098C6F0;
struct Object_140981440
{
    char _unk0x00[0x160];
};

bool sub_0000000140976460(void*, void*);   // 0x0000000140976460
void* sub_000000014098C160(void*);   // 0x000000014098C160
void* sub_000000014098C6F0(Object_14098C6F0**);   // 0x000000014098C6F0

// 0x0000000140981440
void* sub_0000000140981440(void* pArg1, void* pArg2, Object_140981440* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140976460(&pArg1, &pArg2); ++pArg3, sub_000000014098C6F0((Object_14098C6F0**)(&pArg1)))
    {
        *pArg3 = *(Object_140981440*)sub_000000014098C160(&pArg1);
    }
    return pArg3;
}
