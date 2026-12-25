// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14143BC80;
struct Object_14143BC80
{
    char _unk0x00[0x30];
};

void* sub_000000014143C5F0(void*);   // 0x000000014143C5F0
void* sub_000000014143DC20(void*, void*);   // 0x000000014143DC20
bool sub_000000014143EB20(void*, void*, void*);   // 0x000000014143EB20

// 0x000000014143BC80
void* sub_000000014143BC80(Object_14143BC80* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    while (nArg3 > nArg2)
    {
        long long nLocal1 = nArg3 - 1 >> 1;
        if (!sub_000000014143EB20(&pArg5, &pArg1[nLocal1], pArg4))
            break;
        sub_000000014143DC20(&pArg1[nArg3], sub_000000014143C5F0(&pArg1[nLocal1]));
        nArg3 = nLocal1;
    }
    return sub_000000014143DC20(&pArg1[nArg3], sub_000000014143C5F0(pArg4));
}
