// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141266340;
struct Object_141266340
{
    char _unk0x00[0x10];
};

void* sub_0000000140600BB0(void*);   // 0x0000000140600BB0
bool sub_00000001412D3FF0(void*, void*);   // 0x00000001412D3FF0
void* sub_0000000141385350(void*);   // 0x0000000141385350
void* sub_0000000141387E40(void*);   // 0x0000000141387E40

// 0x0000000141266340
void* sub_0000000141266340(Object_141266340* pArg1, void* pArg2, void* pArg3, Object_141266340* pArg4)
{
    while (sub_00000001412D3FF0(pArg2, pArg3))
    {
        void* pLocal1 = *(void**)sub_0000000140600BB0(sub_0000000141385350(sub_0000000141387E40(pArg3)));
        *(void**)sub_0000000141385350(sub_0000000141387E40(pArg4)) = pLocal1;
    }
    *pArg1 = *pArg4;
    return pArg1;
}
