// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A48950;
struct SettingGroupVector;
struct Object_142A48950
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};

void* sub_0000000140450A50(void*);   // 0x0000000140450A50
void* sub_0000000140450BF0(void*);   // 0x0000000140450BF0
void sub_0000000142A48330(void*);   // 0x0000000142A48330
SettingGroupVector* sub_0000000142A48810();   // 0x0000000142A48810

// 0x0000000142A48950
void sub_0000000142A48950()
{
    SettingGroupVector* pLocal1 = sub_0000000142A48810();
    Object_142A48950** pLocal2 = (Object_142A48950**)sub_0000000140450A50(pLocal1);
    for (Object_142A48950** pLocal3 = (Object_142A48950**)sub_0000000140450BF0(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_142A48950* pLocal4 = *pLocal2;
        pLocal4->Slot2();
        sub_0000000142A48330(pLocal4);
    }
}
