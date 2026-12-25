// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430C4C50;
struct Object_1430C4C50
{
    virtual void* Slot0(int);
};

void* sub_00000001430C4D80(void*, void*, void*, void*);   // 0x00000001430C4D80
bool sub_00000001430C56C0(void*);   // 0x00000001430C56C0
void sub_00000001430C56E0(void*);   // 0x00000001430C56E0
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x00000001430C4C50
void* sub_00000001430C4C50(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = operator new(0x27A0);
    Object_1430C4C50* pLocal2 = pLocal1 ? (Object_1430C4C50*)sub_00000001430C4D80(pLocal1, pArg1, pArg2, pArg3) : nullptr;
    if (sub_00000001430C56C0(pLocal2))
        return pLocal2;
    else
    {
        sub_00000001430C56E0(pLocal2);
        Object_1430C4C50* pLocal3 = pLocal2;
        void* pLocal4;
        if (pLocal3)
            pLocal4 = pLocal3->Slot0(1);
        else
            pLocal4 = nullptr;
        return nullptr;
    }
}
