// Debug panel: a checkbox (0x140CCB7A0, Dear ImGui's Checkbox(label, &value) by its use) bound to a bool
// setting: reads it (0x140A17520), and when the checkbox changes it writes the new value (0x140A189D0) and
// saves (0x140A184C0). Returns whether it changed.

bool sub_00000001419E3D30(void* pSetting);   // 0x00000001419E3D30
bool sub_000000014294F280(void* pObject, bool* pValue);   // 0x000000014294F280
void sub_00000001419E4010(void* pObject, bool bValue);   // 0x00000001419E4010
void sub_00000001419E41B0(void* pObject);   // 0x00000001419E41B0

// 0x00000001405D53E0
bool sub_00000001405D53E0(void* pLabel, void* pSetting)
{
    bool bValue = sub_00000001419E3D30(pSetting);
    if (sub_000000014294F280(pLabel, &bValue))
    {
        sub_00000001419E4010(pSetting, bValue);
        sub_00000001419E41B0(pSetting);
        return true;
    }
    return false;
}
