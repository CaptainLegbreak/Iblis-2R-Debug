// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014033D8E0(void*, void*);   // 0x000000014033D8E0
void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
void* sub_000000014157A810(void*);   // 0x000000014157A810
void* sub_000000014157A830(void*);   // 0x000000014157A830
void* sub_000000014157A850(void*);   // 0x000000014157A850
bool sub_000000014157ABA0(void*);   // 0x000000014157ABA0
void* sub_000000014157AF10(void*, void*);   // 0x000000014157AF10

// 0x000000014156EE70
void* sub_000000014156EE70(void** pArg1, void** pArg2)
{
    if (sub_000000014157ABA0(*pArg2))
    {
        void* pLocal1 = *pArg1;
        long long nLocal2 = (unsigned long long)(long long)sub_000000014157A810(*pArg2) / 0x400;
        void* pLocal3 = sub_000000014157A850(*pArg2);
        void* pLocal4 = sub_000000014157A830(*pArg2);
        sub_000000014033DA40(pLocal1, (void*)"%s,%s,%zu", pLocal4, pLocal3, nLocal2);
        void* pLocal5 = *pArg1;
        return sub_000000014033D8E0(pLocal5, (void*)"\n");
    }
    void* pLocal6 = *pArg2;
    return sub_000000014157AF10(pLocal6, *pArg1);
}
