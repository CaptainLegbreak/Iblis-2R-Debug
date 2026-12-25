// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_0000000149E81B58[];   // 0x0000000149E81B58
void sub_0000000140605970(void*);   // 0x0000000140605970
int sub_00000001406059E0(void*);   // 0x00000001406059E0
void* sub_000000014060AC60(void*, void*, void*);   // 0x000000014060AC60
void* sub_000000014060E560(void*);   // 0x000000014060E560
void* sub_000000014060E840(void*);   // 0x000000014060E840
void* sub_000000014060F6F0(void*, void*);   // 0x000000014060F6F0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140605A40
void sub_0000000140605A40(int* pArg1)
{
    if (!pArg1)
        return;
    void* pLocal1 = sub_000000014060E840(g_0000000149E81B58);
    void* pLocal2 = sub_000000014060E560(g_0000000149E81B58);
    void* pLocal3 = sub_000000014060AC60(pLocal2, pLocal1, &pArg1);
    if (pLocal3 != sub_000000014060E840(g_0000000149E81B58))
        sub_000000014060F6F0(g_0000000149E81B58, pLocal3);
    sub_0000000140605970(pArg1);
    sub_00000001406059E0(pArg1);
    *pArg1 = 0;
}
