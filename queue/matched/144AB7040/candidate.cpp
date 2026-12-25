// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000144AB73D0(void*);   // 0x0000000144AB73D0
// iblis: differs its result is used here
void* sub_0000000144AB8420(void*);   // 0x0000000144AB8420
void sub_0000000144AB9160(void*);   // 0x0000000144AB9160
void* sub_0000000144AB9220(void*, void*);   // 0x0000000144AB9220
// iblis: differs its result is used here
void* sub_0000000144AB94D0(void*, void*);   // 0x0000000144AB94D0
void* sub_0000000144ABC170(void*, void*);   // 0x0000000144ABC170
void sub_0000000144ABDAD0(void*, void*);   // 0x0000000144ABDAD0

// 0x0000000144AB7040
void sub_0000000144AB7040(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    sub_0000000144ABC170(pLocal1, &pArg2);
    if (pArg3)
    {
        void* pLocal2;
        sub_0000000144AB73D0(&pLocal2);
        sub_0000000144ABDAD0(&pLocal2, pArg3);
        void* pLocal3 = sub_0000000144AB8420(&pLocal2);
        void* pLocal4 = pArg1;
        sub_0000000144AB9220(sub_0000000144AB94D0(pLocal4, &pArg2), pLocal3);
        sub_0000000144AB9160(&pLocal2);
    }
}
