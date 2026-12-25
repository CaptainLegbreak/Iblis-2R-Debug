// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412402D0;
struct Object_1412402D0
{
    char _unk0x00[0x10];
};

bool sub_00000001412D3FF0(void*, void*);   // 0x00000001412D3FF0
void* sub_0000000141385350(void*);   // 0x0000000141385350
void* sub_0000000141386B90(void*);   // 0x0000000141386B90

// 0x00000001412402D0
void* sub_00000001412402D0(Object_1412402D0* pArg1, Object_1412402D0* pArg2, void* pArg3, void** pArg4)
{
    for (; sub_00000001412D3FF0(pArg2, pArg3); sub_0000000141386B90(pArg2))
    {
        if (*(void**)sub_0000000141385350(pArg2) == *pArg4)
            break;
    }
    *pArg1 = *pArg2;
    return pArg1;
}
