// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_000000014B12B680[];   // 0x000000014B12B680
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000143C5FC20(void*, void*);   // 0x0000000143C5FC20

// 0x0000000143C5C460
void* sub_0000000143C5C460(int nArg1)
{
    void* pLocal1 = nullptr;
    if (nArg1 >= 0 && nArg1 < 3)
        pLocal1 = sub_000000014033DC20(sub_0000000143C5FC20(g_000000014B12B680, (void*)(long long)nArg1));
    return pLocal1;
}
