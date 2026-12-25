// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000141094160(void*);   // 0x0000000141094160
void sub_00000001410941F0(void*);   // 0x00000001410941F0
void* sub_0000000141094BC0(void*);   // 0x0000000141094BC0
bool sub_0000000141734150(void*);   // 0x0000000141734150
void* sub_0000000141742D60(void*, void*);   // 0x0000000141742D60
void* sub_0000000142D2E850(void*, void*);   // 0x0000000142D2E850
void* sub_0000000142D338C0(void*);   // 0x0000000142D338C0

// 0x0000000142D30B80
bool sub_0000000142D30B80(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000142D338C0(sub_0000000141094BC0(pArg1));
    if (pLocal1 && sub_0000000141734150(pArg2))
    {
        void* pLocal2;
        void* pLocal3 = *(void**)sub_0000000141742D60(pArg2, &pLocal2);
        int nLocal4 = 0x18BC;
        *(void**)sub_0000000142D2E850(&nLocal4, &pLocal1) = pLocal3;
        bool bLocal5 = true;
        sub_00000001410941F0(pArg1);
        sub_0000000141094160(pArg2);
        return bLocal5;
    }
    bool bLocal6 = false;
    sub_00000001410941F0(pArg1);
    sub_0000000141094160(pArg2);
    return bLocal6;
}
