// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145348F20;
struct Object_145348F20
{
    char _unk0x00[0xD0];
};

void* sub_000000014533DA20(void*);   // 0x000000014533DA20
void sub_000000014533DB30(void*);   // 0x000000014533DB30
void sub_0000000145348DA0(void*, int, int, void*, void*, void*);   // 0x0000000145348DA0

// 0x0000000145348F20
void sub_0000000145348F20(void* pArg1, int nArg2, int nArg3, void* pArg4, void* pArg5, int* pArg6)
{
    Object_145348F20 tLocal1;
    Object_145348F20* pLocal2;
    if (nArg3 <= 200)
        pLocal2 = &tLocal1;
    else
    {
        pLocal2 = (Object_145348F20*)sub_000000014533DA20((void*)(long long)nArg3);
        if (!pLocal2)
        {
            *pArg6 = 7;
            return;
        }
    }
    sub_0000000145348DA0(pArg1, nArg2, nArg3, pArg4, pArg5, pLocal2);
    if (pLocal2 != &tLocal1)
        sub_000000014533DB30(pLocal2);
}
