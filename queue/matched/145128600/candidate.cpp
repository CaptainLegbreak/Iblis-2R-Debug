// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000144FEBC80();   // 0x0000000144FEBC80
void sub_0000000145039870(void*, void*, int);   // 0x0000000145039870
void* sub_0000000145128580();   // 0x0000000145128580
void* sub_000000014512F950(void*);   // 0x000000014512F950
bool sub_000000014512FEC0(void*);   // 0x000000014512FEC0

// 0x0000000145128600
void* sub_0000000145128600()
{
    void* pLocal1 = sub_0000000145128580();
    if (!sub_000000014512FEC0(pLocal1))
    {
    }
    else
    {
        sub_0000000145039870((void*)"ASSERT(!modules.empty())", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Base\\src\\Log.cpp", 54);
        sub_0000000144FEBC80();
    }
    return *(void**)sub_000000014512F950(pLocal1);
}
