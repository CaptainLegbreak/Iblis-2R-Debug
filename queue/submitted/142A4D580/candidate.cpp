// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern long long g_000000014AFC0850;   // 0x000000014AFC0850
void* sub_0000000142A943C0(void*);   // 0x0000000142A943C0
void* sub_0000000142A94450(void*);   // 0x0000000142A94450

// 0x0000000142A4D580
bool sub_0000000142A4D580(void* pArg1)
{
    bool bLocal1 = sub_0000000142A94450(pArg1) > nullptr || sub_0000000142A943C0(pArg1) > nullptr;
    if (bLocal1)
    {
        if (sub_0000000142A94450(pArg1) <= (void*)32)
        {
            ++g_000000014AFC0850;
            if ((unsigned long long)g_000000014AFC0850 >= 60)
                bLocal1 = false;
        }
        else
            g_000000014AFC0850 = 0;
    }
    else
        g_000000014AFC0850 = 0;
    return bLocal1;
}
