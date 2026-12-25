// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000144A70C40(void*, void*);   // 0x0000000144A70C40
bool sub_0000000144A71420(void*);   // 0x0000000144A71420
void sub_0000000144A729E0(void*, void*, void*);   // 0x0000000144A729E0
void* sub_0000000144A76630(void*);   // 0x0000000144A76630

// 0x0000000144A6CFA0
void sub_0000000144A6CFA0(void* pArg1, void* pArg2, void* pArg3)
{
    for (long long nLocal1 = 0; (unsigned long long)nLocal1 < (unsigned long long)sub_0000000144A76630(pArg1); ++nLocal1)
    {
        if (sub_0000000144A71420(sub_0000000144A70C40(pArg1, (void*)nLocal1)))
        {
            void* pLocal2 = sub_0000000144A70C40(pArg1, (void*)nLocal1);
            sub_0000000144A729E0(pLocal2, pArg2, pArg3);
        }
    }
}
