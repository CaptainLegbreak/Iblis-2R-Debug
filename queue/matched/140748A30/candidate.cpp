// D2R-only (BankPanel.cpp): refreshes the panel, then updates it for the local player. Written from the disassembly.

struct UNIT;
struct BankPanel;

void sub_00000001407481A0(BankPanel* pPanel);   // 0x00000001407481A0
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int nPlayerId);   // 0x000000014039CEC0
void sub_0000000143E2B2F2_Unknown(BankPanel* pPanel, UNIT* pPlayer);   // 0x0000000140746760

// 0x0000000140748A30
void sub_0000000140748A30(BankPanel* pPanel)
{
    sub_00000001407481A0(pPanel);
    sub_0000000143E2B2F2_Unknown(pPanel, sub_000000014039CEC0(sub_0000000140367E00()));
}
