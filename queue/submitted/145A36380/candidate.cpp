// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000140362620(void*);   // 0x0000000140362620
void sub_00000001456DE850(void*, void*, int);   // 0x00000001456DE850
void sub_00000001456E0EB0(int, float, void*);   // 0x00000001456E0EB0
void sub_00000001456E0F90(int, int, void*);   // 0x00000001456E0F90
float sub_0000000145A37EB0(void*);   // 0x0000000145A37EB0
bool sub_0000000145A37FB0(void*);   // 0x0000000145A37FB0
bool sub_0000000145A38140(void*);   // 0x0000000145A38140
int sub_0000000145A383C0(void*);   // 0x0000000145A383C0
void* sub_0000000145A38400(void*);   // 0x0000000145A38400

// 0x0000000145A36380
void sub_0000000145A36380(void* pArg1, void* pArg2)
{
    if (sub_0000000145A38140(pArg1))
        sub_00000001456E0F90(1, sub_0000000145A383C0(pArg1), pArg2);
    if (sub_0000000145A37FB0(pArg1))
        sub_00000001456E0EB0(2, sub_0000000145A37EB0(pArg1), pArg2);
    int nLocal1 = (int)sub_000000014033EFC0(sub_0000000145A38400(pArg1));
    void* pLocal2 = sub_0000000140362620(sub_0000000145A38400(pArg1));
    sub_00000001456DE850(pArg2, pLocal2, nLocal1);
}
