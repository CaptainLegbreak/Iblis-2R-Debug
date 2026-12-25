// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001414C4270(void*, void*, void*);   // 0x00000001414C4270
void* sub_00000001414CD030();   // 0x00000001414CD030
void* sub_0000000143176330(void*);   // 0x0000000143176330
void* sub_0000000143177AB0(void*, void*);   // 0x0000000143177AB0

// 0x0000000143175D90
void* sub_0000000143175D90(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001414C4270((void*)16, sub_00000001414CD030(), pArg1);
    void* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000143176330(pArg2);
        pLocal2 = sub_0000000143177AB0(pLocal1, pLocal3);
    }
    else
        pLocal2 = nullptr;
    return pLocal2;
}
