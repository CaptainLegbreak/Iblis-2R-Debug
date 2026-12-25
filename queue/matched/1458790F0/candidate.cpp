// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_000000014587AC90(void*);   // 0x000000014587AC90
void* sub_000000014587B270(void*);   // 0x000000014587B270
void sub_000000014588CE50(void*, void*, void*, void*, void*);   // 0x000000014588CE50

// 0x00000001458790F0
void* sub_00000001458790F0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_000000014587B270(pArg2);
    void* pLocal2 = sub_000000014587AC90(pArg2);
    sub_000000014588CE50(pArg1, pLocal2, pLocal1, pArg3, pArg4);
    return pArg1;
}
