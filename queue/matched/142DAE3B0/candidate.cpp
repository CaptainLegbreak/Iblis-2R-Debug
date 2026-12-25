// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DAE3B0;
struct Object_142DAE3B0
{
    char _unk0x00[0x50];
};

void* sub_00000001414C4270(void*, void*, void*);   // 0x00000001414C4270
void* sub_00000001414CD030();   // 0x00000001414CD030
void* sub_0000000142DB1000(void*);   // 0x0000000142DB1000

// 0x0000000142DAE3B0
void* sub_0000000142DAE3B0(void* pArg1, void* pArg2)
{
    Object_142DAE3B0* pLocal1 = (Object_142DAE3B0*)sub_00000001414C4270((void*)80, sub_00000001414CD030(), pArg1);
    Object_142DAE3B0* pLocal2;
    if (pLocal1)
    {
        *pLocal1 = *(Object_142DAE3B0*)sub_0000000142DB1000(pArg2);
        pLocal2 = pLocal1;
    }
    else
        pLocal2 = nullptr;
    return pLocal2;
}
