// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000141094160(void*);   // 0x0000000141094160
void sub_00000001410941F0(void*);   // 0x00000001410941F0
void* sub_0000000141094BC0(void*);   // 0x0000000141094BC0
bool sub_0000000141733F10(void*);   // 0x0000000141733F10
int sub_0000000141742CE0(void*);   // 0x0000000141742CE0
void* sub_0000000142A8E740(void*, void*);   // 0x0000000142A8E740
void* sub_0000000142A95720(void*);   // 0x0000000142A95720

// 0x0000000142A92F10
bool sub_0000000142A92F10(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000142A95720(sub_0000000141094BC0(pArg1));
    if (pLocal1 && sub_0000000141733F10(pArg2))
    {
        int nLocal2 = sub_0000000141742CE0(pArg2);
        int nLocal3 = 184;
        *(int*)sub_0000000142A8E740(&nLocal3, &pLocal1) = nLocal2;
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
