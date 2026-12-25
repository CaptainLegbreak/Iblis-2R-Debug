// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000140B99210(void*, int(*)(void*,void*), void*, void*);   // 0x0000000140B99210
void sub_0000000140B99E90(int, int);   // 0x0000000140B99E90
void sub_0000000140B9B660(void*, void*);   // 0x0000000140B9B660
void sub_0000000140B9B6A0(void*, void**);   // 0x0000000140B9B6A0
int sub_0000000140C82180(void*);   // 0x0000000140C82180

// 0x0000000140B99AD0
void sub_0000000140B99AD0(void* pArg1, void* pArg2)
{
    void* pLocal1 = nullptr;
    sub_0000000140B99210(pArg1, (int(*)(void*,void*))sub_0000000140B9B660, &pLocal1, nullptr);
    if (pLocal1)
    {
        sub_0000000140B99E90(sub_0000000140C82180(pLocal1), 0);
        return;
    }
    if (!pArg2)
    {
        void* pLocal2 = nullptr;
        sub_0000000140B99210(pArg1, (int(*)(void*,void*))sub_0000000140B9B6A0, &pLocal2, nullptr);
        if (!pLocal2)
            return;
        sub_0000000140B99E90(sub_0000000140C82180(pLocal2), 0);
        return;
    }
    sub_0000000140B99E90(sub_0000000140C82180(pArg2), 0);
}
