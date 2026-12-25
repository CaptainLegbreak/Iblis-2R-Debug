// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001404D39E0(void*);   // 0x00000001404D39E0
void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000143E02170(void*, void*);   // 0x0000000143E02170
void* sub_0000000143E02AF0(void*, unsigned char);   // 0x0000000143E02AF0

// 0x0000000143E028A0
void* sub_0000000143E028A0(void* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(200);
    void* pLocal2;
    if (pLocal1)
    {
        unsigned char nLocal3 = *(unsigned char*)sub_00000001404D39E0(pArg2);
        pLocal2 = sub_0000000143E02AF0(pLocal1, nLocal3);
    }
    else
        pLocal2 = nullptr;
    sub_0000000143E02170(pArg1, pLocal2);
    return pArg1;
}
