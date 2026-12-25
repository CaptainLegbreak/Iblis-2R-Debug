// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000140336690();   // 0x0000000140336690
int sub_0000000140F4C530(void*);   // 0x0000000140F4C530
int sub_000000014199C060();   // 0x000000014199C060
void* sub_000000014199DD70(int);   // 0x000000014199DD70

// 0x0000000141592090
bool sub_0000000141592090()
{
    bool bLocal1 = false;
    if (!sub_0000000140336690())
        bLocal1 = sub_0000000140F4C530(sub_000000014199DD70(sub_000000014199C060())) == 8;
    return bLocal1;
}
