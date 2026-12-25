// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437C90B0;
struct Object_1437C90B0
{
    void* _unk0x00[3];
};

void* sub_000000014358BC60(void*);   // 0x000000014358BC60
void* sub_000000014358D820(void*);   // 0x000000014358D820
bool sub_000000014358DB80(void*);   // 0x000000014358DB80
int sub_000000014358DF60(void*);   // 0x000000014358DF60
void* sub_0000000143776AD0(void*, void*, void*, void*);   // 0x0000000143776AD0
bool sub_00000001437C8EF0(void*, void*, void*);   // 0x00000001437C8EF0

// 0x00000001437C90B0
void* sub_00000001437C90B0(void* pArg1, unsigned char* pArg2, void* pArg3, void* pArg4)
{
    Object_1437C90B0 tLocal1;
    sub_000000014358BC60(&tLocal1);
    bool bLocal2 = sub_00000001437C8EF0(pArg1, pArg4, &tLocal1);
    if (bLocal2 && !sub_000000014358DB80(&tLocal1))
    {
        void* pLocal3 = (void*)(unsigned long long)(unsigned int)sub_000000014358DF60(&tLocal1);
        void* pLocal4 = sub_000000014358D820(&tLocal1);
        return sub_0000000143776AD0(pArg2, pArg3, pLocal4, pLocal3);
    }
    else if (pArg3 > nullptr)
        *pArg2 = 0;
    return nullptr;
}
