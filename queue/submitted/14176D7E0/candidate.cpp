// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000141087130(void*);   // 0x0000000141087130
bool sub_0000000141089490(void*);   // 0x0000000141089490
void sub_0000000141094160(void*);   // 0x0000000141094160
void sub_00000001410941F0(void*);   // 0x00000001410941F0
void* sub_0000000141094BC0(void*);   // 0x0000000141094BC0
void* sub_0000000141764CE0(void*, void*);   // 0x0000000141764CE0
void* sub_00000001417738A0(void*);   // 0x00000001417738A0

// 0x000000014176D7E0
bool sub_000000014176D7E0(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001417738A0(sub_0000000141094BC0(pArg1));
    if (pLocal1 && sub_0000000141087130(pArg2))
    {
        bool bLocal2 = sub_0000000141089490(pArg2);
        int nLocal3 = 120;
        *(bool*)sub_0000000141764CE0(&nLocal3, &pLocal1) = bLocal2;
        bool bLocal4 = true;
        sub_00000001410941F0(pArg1);
        sub_0000000141094160(pArg2);
        return bLocal4;
    }
    bool bLocal5 = false;
    sub_00000001410941F0(pArg1);
    sub_0000000141094160(pArg2);
    return bLocal5;
}
