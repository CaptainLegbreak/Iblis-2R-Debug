// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000141094160(void*);   // 0x0000000141094160
void sub_00000001410941F0(void*);   // 0x00000001410941F0
void* sub_0000000141094BC0(void*);   // 0x0000000141094BC0
bool sub_0000000141734150(void*);   // 0x0000000141734150
void* sub_0000000141742D60(void*, void*);   // 0x0000000141742D60
void* sub_0000000141764C20(void*, void*);   // 0x0000000141764C20
void* sub_00000001417738A0(void*);   // 0x00000001417738A0

// 0x000000014176D5B0
bool sub_000000014176D5B0(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001417738A0(sub_0000000141094BC0(pArg1));
    if (pLocal1 && sub_0000000141734150(pArg2))
    {
        void* pLocal2;
        void* pLocal3 = *(void**)sub_0000000141742D60(pArg2, &pLocal2);
        int nLocal4 = 112;
        *(void**)sub_0000000141764C20(&nLocal4, &pLocal1) = pLocal3;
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
