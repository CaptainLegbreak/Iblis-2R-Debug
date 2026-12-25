// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000140552930(void*, void*, unsigned char);   // 0x0000000140552930
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001408CBE70(void*);   // 0x00000001408CBE70
void* sub_00000001408CBF00(void*);   // 0x00000001408CBF00
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000140C6BB50(void*);   // 0x0000000140C6BB50
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001408CAEE0
void sub_00000001408CAEE0(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001408CBF00(pArg1);
    void* pLocal2 = sub_00000001408CBE70(pArg1);
    if (!sub_0000000140C6BB50(pLocal1))
        return;
    sub_0000000140552930(pLocal1, pLocal2, 0);
}
