// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001414C4270(void*, void*, void*);   // 0x00000001414C4270
void* sub_00000001414CD030();   // 0x00000001414CD030
void* sub_0000000142DB1090(void*);   // 0x0000000142DB1090

// 0x0000000142DAE0B0
void* sub_0000000142DAE0B0(void* pArg1, void* pArg2)
{
    void** pLocal1 = (void**)sub_00000001414C4270((void*)8, sub_00000001414CD030(), pArg1);
    void** pLocal2;
    if (pLocal1)
    {
        *pLocal1 = *(void**)sub_0000000142DB1090(pArg2);
        pLocal2 = pLocal1;
    }
    else
        pLocal2 = nullptr;
    return pLocal2;
}
