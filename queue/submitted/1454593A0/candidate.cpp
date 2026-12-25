// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000140362620(void*);   // 0x0000000140362620
int sub_0000000145467D70(void*);   // 0x0000000145467D70
int sub_0000000145467D90(void*);   // 0x0000000145467D90
void* sub_0000000145467E50(void*);   // 0x0000000145467E50
int sub_0000000145467F60(void*);   // 0x0000000145467F60
bool sub_0000000145467F80(void*);   // 0x0000000145467F80
bool sub_0000000145467FD0(void*);   // 0x0000000145467FD0
bool sub_00000001454682A0(void*);   // 0x00000001454682A0
bool sub_0000000145468520(void*);   // 0x0000000145468520
void* sub_0000000145469650(void*);   // 0x0000000145469650
void sub_00000001456DE850(void*, void*, int);   // 0x00000001456DE850
void sub_00000001456E0CB0(int, int, void*);   // 0x00000001456E0CB0
void sub_00000001456E11F0(int, void*, void*);   // 0x00000001456E11F0

// 0x00000001454593A0
void sub_00000001454593A0(void* pArg1, void* pArg2)
{
    if (sub_00000001454682A0(pArg1))
        sub_00000001456E11F0(1, sub_0000000145467E50(pArg1), pArg2);
    if (sub_0000000145467F80(pArg1))
        sub_00000001456E0CB0(2, sub_0000000145467D70(pArg1), pArg2);
    if (sub_0000000145467FD0(pArg1))
        sub_00000001456E0CB0(3, sub_0000000145467D90(pArg1), pArg2);
    if (sub_0000000145468520(pArg1))
        sub_00000001456E0CB0(4, sub_0000000145467F60(pArg1), pArg2);
    int nLocal1 = (int)sub_000000014033EFC0(sub_0000000145469650(pArg1));
    void* pLocal2 = sub_0000000140362620(sub_0000000145469650(pArg1));
    sub_00000001456DE850(pArg2, pLocal2, nLocal1);
}
