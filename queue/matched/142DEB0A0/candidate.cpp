// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000141AF5D70(void*);   // 0x0000000141AF5D70
void* sub_0000000141B9B620(void*);   // 0x0000000141B9B620
void* sub_0000000141D4D240(void*);   // 0x0000000141D4D240
void TryPopJob(void*);   // 0x0000000142E1FD60

// 0x0000000142DEB0A0
bool sub_0000000142DEB0A0(void* pArg1, unsigned char nArg2)
{
    void* pLocal1;
    sub_0000000141D4D240(&pLocal1);
    void* pLocal2 = sub_0000000141B9B620(&pLocal1);
    TryPopJob(pLocal2);
    bool bLocal3 = true;
    sub_0000000141AF5D70(&pLocal1);
    return bLocal3;
}
