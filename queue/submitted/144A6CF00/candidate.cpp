// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000141A09A40(void*);   // 0x0000000141A09A40
void sub_0000000141A0A280(void*, void*);   // 0x0000000141A0A280
void* sub_0000000144A70B60(void*, void*);   // 0x0000000144A70B60
void* sub_0000000144A76610(void*);   // 0x0000000144A76610

// 0x0000000144A6CF00
void sub_0000000144A6CF00(void* pArg1, void* pArg2)
{
    for (long long nLocal1 = 0; (unsigned long long)nLocal1 < (unsigned long long)sub_0000000144A76610(pArg1); ++nLocal1)
    {
        if (sub_0000000141A09A40(sub_0000000144A70B60(pArg1, (void*)nLocal1)))
        {
            void* pLocal2 = sub_0000000144A70B60(pArg1, (void*)nLocal1);
            sub_0000000141A0A280(pLocal2, pArg2);
        }
    }
}
