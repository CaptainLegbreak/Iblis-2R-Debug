// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001419AA8A0(void*, void*);   // 0x00000001419AA8A0
void* sub_00000001419B1230(void*);   // 0x00000001419B1230
void* sub_00000001419B40E0(void*, int, int);   // 0x00000001419B40E0
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x00000001419B1480
void* sub_00000001419B1480(void* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(40);
    void* pLocal2;
    if (pLocal1)
    {
        int nLocal3 = *(int*)sub_00000001419B1230(pArg2);
        pLocal2 = sub_00000001419B40E0(pLocal1, nLocal3, 0);
    }
    else
        pLocal2 = nullptr;
    sub_00000001419AA8A0(pArg1, pLocal2);
    return pArg1;
}
