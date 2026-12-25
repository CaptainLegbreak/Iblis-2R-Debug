// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000140362620(void*);   // 0x0000000140362620
void sub_00000001456DE850(void*, void*, int);   // 0x00000001456DE850
void sub_00000001456E0CB0(int, int, void*);   // 0x00000001456E0CB0
void sub_00000001456E0FD0(int, void*, void*);   // 0x00000001456E0FD0
void sub_00000001456E11F0(int, void*, void*);   // 0x00000001456E11F0
bool sub_0000000145863020(void*);   // 0x0000000145863020
bool sub_0000000145863070(void*);   // 0x0000000145863070
bool sub_00000001458630C0(void*);   // 0x00000001458630C0
bool sub_0000000145863110(void*);   // 0x0000000145863110
void* sub_0000000145863160(void*);   // 0x0000000145863160
int sub_0000000145863180(void*);   // 0x0000000145863180
void* field_50(void*, int);   // 0x00000001458631A0
int sub_00000001458631E0(void*);   // 0x00000001458631E0
void* sub_0000000145863210(void*);   // 0x0000000145863210
void* sub_0000000145863400(void*);   // 0x0000000145863400
void* sub_0000000145863420(void*);   // 0x0000000145863420

// 0x00000001458627A0
void sub_00000001458627A0(void* pArg1, void* pArg2)
{
    if (sub_0000000145863110(pArg1))
        sub_00000001456E11F0(1, sub_0000000145863400(pArg1), pArg2);
    if (sub_0000000145863020(pArg1))
        sub_00000001456E11F0(2, sub_0000000145863160(pArg1), pArg2);
    if (sub_00000001458630C0(pArg1))
        sub_00000001456E11F0(3, sub_0000000145863210(pArg1), pArg2);
    if (sub_0000000145863070(pArg1))
        sub_00000001456E0CB0(4, sub_0000000145863180(pArg1), pArg2);
    for (int nLocal1 = 0; nLocal1 < sub_00000001458631E0(pArg1); ++nLocal1)
    {
        sub_00000001456E0FD0(5, field_50(pArg1, nLocal1), pArg2);
    }
    int nLocal2 = (int)sub_000000014033EFC0(sub_0000000145863420(pArg1));
    void* pLocal3 = sub_0000000140362620(sub_0000000145863420(pArg1));
    sub_00000001456DE850(pArg2, pLocal3, nLocal2);
}
