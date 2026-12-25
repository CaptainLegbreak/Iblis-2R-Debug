// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140C8AEF0(void*, void*, void*);   // 0x0000000140C8AEF0
void* sub_0000000144B00B30(void*, void*);   // 0x0000000144B00B30
void* sub_0000000144B01CD0(void*);   // 0x0000000144B01CD0
void sub_0000000144B26DC0(void*, void*);   // 0x0000000144B26DC0

// 0x0000000144B00280
bool sub_0000000144B00280(void* pArg1, int nArg2, int nArg3, void* pArg4)
{
    void* pLocal1;
    sub_0000000140C8AEF0(&pLocal1, &nArg2, &nArg3);
    void* pLocal2 = pArg1;
    void* pLocal3 = sub_0000000144B00B30(pLocal2, &pLocal1);
    sub_0000000144B26DC0(pArg4, pLocal3);
    return sub_0000000144B01CD0(pLocal3) != nullptr;
}
