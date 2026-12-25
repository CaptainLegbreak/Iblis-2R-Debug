// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

long long sub_000000014040F3F0(char*);   // 0x000000014040F3F0
void* sub_000000014107FCD0();   // 0x000000014107FCD0
void sub_000000014113A430(void*, void*);   // 0x000000014113A430
void sub_000000014113A6A0(void*, void*);   // 0x000000014113A6A0
bool sub_0000000142959C00(char const*, int);   // 0x0000000142959C00

// 0x000000014056AD30
void sub_000000014056AD30(void* pArg1, void* pArg2)
{
    if (!pArg2)
        return;
    if (sub_0000000142959C00((char const*)"Assets", 0))
    {
        void* pLocal1 = (void*)sub_000000014040F3F0((char*)sub_000000014107FCD0());
        if (pLocal1)
            sub_000000014113A430(pLocal1, pArg2);
    }
    if (sub_0000000142959C00((char const*)"Animation", 0))
    {
        void* pLocal2 = (void*)sub_000000014040F3F0((char*)sub_000000014107FCD0());
        if (pLocal2)
            sub_000000014113A6A0(pLocal2, pArg2);
    }
}
