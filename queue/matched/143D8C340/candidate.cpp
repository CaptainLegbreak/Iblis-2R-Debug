// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D8C340;
struct Object_143D8C340_1;
struct Object_143D8C340_1
{
    char _unk0x00[0x28];
};
struct Object_143D8C340
{
    void* _unk0x00[10];
};

void sub_0000000140C8B890(void*);   // 0x0000000140C8B890
void* sub_0000000143D8E900(void*, void*);   // 0x0000000143D8E900
void* sub_0000000143D91F90(void*);   // 0x0000000143D91F90
void* sub_0000000143D968C0(void*);   // 0x0000000143D968C0
void* sub_0000000143D971C0(void*, void*, void*);   // 0x0000000143D971C0
void sub_000000014498D3F0(void*, void*, void*);   // 0x000000014498D3F0
bool sub_000000014498DC60(void*);   // 0x000000014498DC60

// 0x0000000143D8C340
void sub_0000000143D8C340(void** pArg1, void* pArg2, void* pArg3)
{
    if (*pArg1)
    {
        void* pLocal1 = sub_0000000143D91F90(*pArg1);
        if (sub_000000014498DC60(pLocal1))
        {
            Object_143D8C340 tLocal2;
            Object_143D8C340* pLocal3 = &tLocal2;
            Object_143D8C340_1 tLocal4;
            sub_0000000143D8E900(&tLocal4, sub_0000000143D971C0(pLocal3, pArg2, sub_0000000143D968C0(pArg3)));
            sub_000000014498D3F0(pLocal1, pArg2, &tLocal4);
            sub_0000000140C8B890(&tLocal4);
        }
    }
}
