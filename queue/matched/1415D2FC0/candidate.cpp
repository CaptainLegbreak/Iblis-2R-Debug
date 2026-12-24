// Debug UI: "Active" and "Visible" checkboxes on the flags at +0x50 and +0x51 (0x140CCB7A0). Written from the
// disassembly.

struct sub_00000001415D2FC0_Self
{
    char _unk0x00[0x50];
    bool bActive;                                    // +0x50
    bool bVisible;                                   // +0x51
};

bool sub_000000014294F280(const char* szLabel, bool* pValue);   // 0x000000014294F280

// 0x00000001415D2FC0
void sub_00000001415D2FC0(sub_00000001415D2FC0_Self* pSelf)
{
    sub_000000014294F280("Active", &pSelf->bActive);
    sub_000000014294F280("Visible", &pSelf->bVisible);
}
