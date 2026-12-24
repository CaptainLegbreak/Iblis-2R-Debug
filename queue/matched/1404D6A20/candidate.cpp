// Advances the setting 0x1400E0380 to the next of four values after 0x1400D3450's. Written from the disassembly.

int sub_00000001404121C0();   // 0x00000001404121C0
void* sub_00000001404512F0();   // 0x00000001404512F0
void sub_0000000142A485A0(void* pObject, int bValue);   // 0x0000000142A485A0

// 0x00000001404D6A20
void sub_00000001404D6A20()
{
    const int nNext = (sub_00000001404121C0() + 1) % 4;
    void* pSetting = sub_00000001404512F0();
    sub_0000000142A485A0(pSetting, nNext);
}
