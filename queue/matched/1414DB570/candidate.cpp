// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern void* g_0000000145F5A8B8;   // 0x0000000145F5A8B8
bool sub_00000001414DAAF0(void*);   // 0x00000001414DAAF0
bool sub_00000001414DCBC0(void*, void*);   // 0x00000001414DCBC0
void* sub_0000000141841FA0(void*);   // 0x0000000141841FA0
void* sub_00000001418694E0(void*);   // 0x00000001418694E0
void* sub_00000001418696B0(void*);   // 0x00000001418696B0

// 0x00000001414DB570
int sub_00000001414DB570(void** pArg1)
{
    unsigned short nLocal1 = 0;
    if (sub_00000001414DAAF0(pArg1))
    {
        void* pLocal2 = sub_00000001418694E0(*pArg1);
        while (sub_00000001414DCBC0(pLocal2, g_0000000145F5A8B8))
        {
            nLocal1 |= *(unsigned short*)sub_0000000141841FA0(pLocal2);
            void* pLocal3 = sub_00000001418696B0(pLocal2);
            pLocal2 = pLocal3;
        }
    }
    return nLocal1;
}
