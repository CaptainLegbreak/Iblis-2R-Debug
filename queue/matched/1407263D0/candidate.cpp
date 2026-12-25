// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_000000014054FF40();   // 0x000000014054FF40
void sub_0000000140724A10(void*, int, unsigned char);   // 0x0000000140724A10
void* sub_00000001407277E0(void*, void*);   // 0x00000001407277E0
void* sub_000000014158F7B0(int);   // 0x000000014158F7B0

// 0x00000001407263D0
void sub_00000001407263D0(int nArg1)
{
    void* pLocal1 = sub_000000014158F7B0(0);
    if (pLocal1)
    {
        void* pLocal2 = sub_00000001407277E0(pLocal1, (void*)"Belt");
        if (pLocal2)
            sub_0000000140724A10(pLocal2, nArg1, sub_000000014054FF40());
    }
}
