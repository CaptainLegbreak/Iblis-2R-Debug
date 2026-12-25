// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct SettingGroupVector;

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_0000000140362490(void*, void*);   // 0x0000000140362490
void* sub_000000014044E550(void*);   // 0x000000014044E550
void* sub_0000000140450A50(void*);   // 0x0000000140450A50
void* sub_0000000140450BF0(void*);   // 0x0000000140450BF0
SettingGroupVector* sub_0000000142A48810();   // 0x0000000142A48810

// 0x000000014042E480
void* sub_000000014042E480(void* pArg1)
{
    SettingGroupVector* pLocal1 = sub_0000000142A48810();
    void** pLocal2 = (void**)sub_0000000140450A50(pLocal1);
    for (void** pLocal3 = (void**)sub_0000000140450BF0(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        void** pLocal4 = pLocal2;
        void* pLocal5 = sub_000000014033DC20(pArg1);
        void* pLocal6 = sub_000000014033DC20(sub_000000014044E550(*pLocal4));
        if (sub_0000000140362490(pLocal6, pLocal5))
            return *pLocal4;
    }
    return nullptr;
}
