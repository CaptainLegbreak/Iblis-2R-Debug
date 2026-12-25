// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_000000014036B040();   // 0x000000014036B040
void* sub_000000014072BAA0(void*, void*);   // 0x000000014072BAA0
bool sub_00000001415E72B0(void*);   // 0x00000001415E72B0

// 0x000000014072A8C0
void* sub_000000014072A8C0(void* pArg1)
{
    void* pLocal1 = nullptr;
    if (!sub_000000014036B040())
    {
        void* pLocal2 = sub_000000014072BAA0(pArg1, (void*)"weaponswap_right_arm");
        void* pLocal3 = sub_000000014072BAA0(pArg1, (void*)"weaponswap_left_arm");
        bool bLocal4 = pLocal2 && sub_00000001415E72B0(pLocal2);
        bool bLocal5 = pLocal3 && sub_00000001415E72B0(pLocal3);
        if (bLocal4 || bLocal5)
            pLocal1 = bLocal4 ? pLocal2 : pLocal3;
    }
    return pLocal1;
}
