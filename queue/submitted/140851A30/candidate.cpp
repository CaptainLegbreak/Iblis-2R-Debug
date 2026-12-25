// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct UNIT;

void sub_0000000140912FC0(void*, void*, int);   // 0x0000000140912FC0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140913120(void*, void*);   // 0x0000000140913120
// iblis: differs this caller does not show the class behind the pointer
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
int sub_00000001409FF3C0(void*);   // 0x00000001409FF3C0
unsigned char sub_0000000140A3F330(UNIT*);   // 0x0000000140A3F330
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int sub_0000000140A4A4B0(void*);   // 0x0000000140A4A4B0
// iblis: differs the class name of a placeholder constructor is not the function's name
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140A6CA10(void*);   // 0x0000000140A6CA10
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140851A30
void* sub_0000000140851A30(UNIT* pArg1)
{
    if (!sub_00000001409FF3C0(pArg1))
        return nullptr;
    D2InventoryStrc* pLocal1 = UnitGetInventoryEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x560);
    if (!pLocal1)
        return nullptr;
    UNIT* pLocal2 = (UNIT*)sub_0000000140A6CA10(pLocal1);
    if (!pLocal2)
        return nullptr;
    int nLocal3 = sub_0000000140A3F330(pLocal2);
    UNIT* pLocal4 = (UNIT*)sub_0000000140A6C8B0(pLocal1, nLocal3 == 4 ? 5 : 4);
    if (!pLocal4 || pLocal4 == pLocal2)
        return nullptr;
    if (!ITEMSIsA(pLocal4, 45))
        return nullptr;
    if (!sub_0000000140A4A4B0(pLocal2) || !sub_0000000140A4A4B0(pLocal4))
        return nullptr;
    if (pLocal2 && sub_0000000140913120(pLocal2, nullptr))
        sub_0000000140912FC0(pArg1, pLocal2, 0);
    if (pLocal4 && sub_0000000140913120(pLocal4, nullptr))
        sub_0000000140912FC0(pArg1, pLocal4, 1);
    return pLocal4;
}
