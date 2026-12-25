// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DAE440;
struct Object_142DAE440
{
    char _unk0x00[0xC];
};

void* sub_00000001414C4270(void*, void*, void*);   // 0x00000001414C4270
void* sub_00000001414CD030();   // 0x00000001414CD030

// 0x0000000142DAE440
void* sub_0000000142DAE440(void* pArg1, Object_142DAE440* pArg2)
{
    Object_142DAE440* pLocal1 = (Object_142DAE440*)sub_00000001414C4270((void*)12, sub_00000001414CD030(), pArg1);
    Object_142DAE440* pLocal2;
    if (pLocal1)
    {
        *pLocal1 = *pArg2;
        pLocal2 = pLocal1;
    }
    else
        pLocal2 = nullptr;
    return pLocal2;
}
