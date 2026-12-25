// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000140362620(void*);   // 0x0000000140362620
int sub_0000000145262D10(void*);   // 0x0000000145262D10
void* sub_0000000145262D50(void*);   // 0x0000000145262D50
void* sub_0000000145264690(void*, int);   // 0x0000000145264690
void sub_00000001456DE850(void*, void*, int);   // 0x00000001456DE850
void sub_00000001456E0CB0(int, int, void*);   // 0x00000001456E0CB0
void sub_00000001456E11F0(int, void*, void*);   // 0x00000001456E11F0
void sub_00000001456E14E0(int, void*, void*);   // 0x00000001456E14E0
bool sub_000000014586DBB0(void*);   // 0x000000014586DBB0
bool sub_000000014586DC00(void*);   // 0x000000014586DC00
bool sub_000000014586DD90(void*);   // 0x000000014586DD90
int sub_000000014586DE00(void*);   // 0x000000014586DE00
void* sub_000000014586E130(void*);   // 0x000000014586E130
void* sub_000000014586E150(void*);   // 0x000000014586E150

// 0x000000014586C070
void sub_000000014586C070(void* pArg1, void* pArg2)
{
    if (sub_000000014586DC00(pArg1))
        sub_00000001456E11F0(1, sub_0000000145262D50(pArg1), pArg2);
    if (sub_000000014586DD90(pArg1))
        sub_00000001456E11F0(2, sub_000000014586E130(pArg1), pArg2);
    if (sub_000000014586DBB0(pArg1))
        sub_00000001456E0CB0(3, sub_0000000145262D10(pArg1), pArg2);
    for (int nLocal1 = 0; nLocal1 < sub_000000014586DE00(pArg1); ++nLocal1)
    {
        sub_00000001456E14E0(4, sub_0000000145264690(pArg1, nLocal1), pArg2);
    }
    int nLocal2 = (int)sub_000000014033EFC0(sub_000000014586E150(pArg1));
    void* pLocal3 = sub_0000000140362620(sub_000000014586E150(pArg1));
    sub_00000001456DE850(pArg2, pLocal3, nLocal2);
}
