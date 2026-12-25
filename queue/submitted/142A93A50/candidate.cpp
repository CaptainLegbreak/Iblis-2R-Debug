// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000141087130(void*);   // 0x0000000141087130
bool sub_0000000141089490(void*);   // 0x0000000141089490
void sub_0000000141094160(void*);   // 0x0000000141094160
void sub_00000001410941F0(void*);   // 0x00000001410941F0
void* sub_0000000141094BC0(void*);   // 0x0000000141094BC0
void* sub_0000000142A8E9E0(void*, void*);   // 0x0000000142A8E9E0
void* sub_0000000142A95A80(void*);   // 0x0000000142A95A80

// 0x0000000142A93A50
bool sub_0000000142A93A50(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000142A95A80(sub_0000000141094BC0(pArg1));
    if (pLocal1 && sub_0000000141087130(pArg2))
    {
        bool bLocal2 = sub_0000000141089490(pArg2);
        int nLocal3 = 385;
        *(bool*)sub_0000000142A8E9E0(&nLocal3, &pLocal1) = bLocal2;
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
