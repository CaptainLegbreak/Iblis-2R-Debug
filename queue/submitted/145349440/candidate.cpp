// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145349440;
struct Object_145349440
{
    char _unk0x00[0x1A0];
};

void* sub_000000014533DA20(void*);   // 0x000000014533DA20
void sub_000000014533DB30(void*);   // 0x000000014533DB30
void sub_0000000145349010(void*, int, int, int, void*, void*, void*, void*);   // 0x0000000145349010

// 0x0000000145349440
void sub_0000000145349440(void* pArg1, int nArg2, int nArg3, void* pArg4, void* pArg5, int* pArg6)
{
    Object_145349440 tLocal1;
    Object_145349440* pLocal2;
    if (nArg3 <= 200)
        pLocal2 = &tLocal1;
    else
    {
        pLocal2 = (Object_145349440*)sub_000000014533DA20((void*)(long long)(nArg3 << 1));
        if (!pLocal2)
        {
            *pArg6 = 7;
            return;
        }
    }
    sub_0000000145349010(pArg1, 0, nArg2, nArg3, pArg4, pArg5, pLocal2, (void*)((long long)pLocal2 + (long long)nArg3));
    if (pLocal2 != &tLocal1)
        sub_000000014533DB30(pLocal2);
}
