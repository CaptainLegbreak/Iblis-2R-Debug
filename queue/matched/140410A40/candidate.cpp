// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000140336510(void*, void*);   // 0x0000000140336510
void* sub_000000014033DF70(void*);   // 0x000000014033DF70
void sub_000000014033EF40(void*, void*);   // 0x000000014033EF40
void sub_00000001403965F0(void*);   // 0x00000001403965F0
int sub_0000000143782AF0(void*, void*, void*, void*);   // 0x0000000143782AF0

// 0x0000000140410A40
void* sub_0000000140410A40(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg3;
    int nLocal2 = sub_0000000143782AF0(nullptr, nullptr, pArg2, pArg3);
    if (nLocal2 >= 0)
    {
        sub_0000000140336510(pArg1, (void*)(long long)nLocal2);
        sub_0000000143782AF0(sub_000000014033DF70(pArg1), (void*)(long long)(nLocal2 + 1), pArg2, pLocal1);
        sub_000000014033EF40(pArg1, (void*)(long long)nLocal2);
    }
    else
        sub_00000001403965F0(pArg1);
    pLocal1 = nullptr;
    return pArg1;
}
