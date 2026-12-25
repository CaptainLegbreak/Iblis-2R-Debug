// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140FB8FD0(void*, void*);   // 0x0000000140FB8FD0
void* sub_0000000140FB9030(void*, void*);   // 0x0000000140FB9030
void* sub_0000000140FB9080(void*);   // 0x0000000140FB9080
void* sub_0000000140FB90A0(void*);   // 0x0000000140FB90A0

// 0x0000000140FB8DF0
void sub_0000000140FB8DF0(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned long long nLocal1 = 0;
    for (long long nLocal2 = 0; (unsigned long long)nLocal2 < (unsigned long long)sub_0000000140FB9080(pArg1) && nLocal1 < (unsigned long long)sub_0000000140FB90A0(pArg2); ++nLocal2)
    {
        while (nLocal1 < (unsigned long long)sub_0000000140FB90A0(pArg2) && !*(unsigned char*)sub_0000000140FB9030(pArg2, (void*)nLocal1))
        {
            ++nLocal1;
        }
        if (nLocal1 < (unsigned long long)sub_0000000140FB90A0(pArg2))
        {
            void* pLocal3 = *(void**)sub_0000000140FB8FD0(pArg1, (void*)nLocal2);
            *(void**)sub_0000000140FB8FD0(pArg3, (void*)nLocal1) = pLocal3;
            ++nLocal1;
        }
    }
}
