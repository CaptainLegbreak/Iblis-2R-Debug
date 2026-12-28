// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_000000014372FBB0(bool);   // 0x000000014372FBB0
// iblis: differs this caller does not show the class behind the pointer
bool bcCreateSemaphore(void*, int);   // 0x00000001437ADD20
// iblis: differs this caller does not show the class behind the pointer
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x000000014372FEC0
void sub_000000014372FEC0(void** pArg1, int nArg2)
{
    sub_000000014372FBB0(nArg2 == 0 ? true : false);
    void* pLocal1 = operator new(8);
    void* pLocal2 = pLocal1;
    bcCreateSemaphore(pLocal2, nArg2);
    *pArg1 = pLocal2;
}
