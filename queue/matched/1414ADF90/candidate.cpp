// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001414AE680(void*);   // 0x00000001414AE680
void* sub_00000001414C2990(void*, void*);   // 0x00000001414C2990
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001414C4270(void*, void*, void*);   // 0x00000001414C4270
void* sub_00000001414CD030();   // 0x00000001414CD030

// 0x00000001414ADF90
void* sub_00000001414ADF90(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001414C4270((void*)64, sub_00000001414CD030(), pArg1);
    void* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_00000001414AE680(pArg2);
        pLocal2 = sub_00000001414C2990(pLocal1, pLocal3);
    }
    else
        pLocal2 = nullptr;
    return pLocal2;
}
