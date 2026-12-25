// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_140851D60)(bool, void*, void*, void*, void*, int, int, void*, int, void*);
struct D2InventoryStrc;
struct Object_140A6CA10;
struct UNIT;

void* sub_0000000140851A30(void*);   // 0x0000000140851A30
void* sub_0000000140851B90(UNIT*);   // 0x0000000140851B90
void sub_0000000140912FC0(UNIT*, UNIT*, int);   // 0x0000000140912FC0
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
bool sub_00000001409FF520(void*);   // 0x00000001409FF520
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int sub_0000000140A4A4B0(void*);   // 0x0000000140A4A4B0
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0
void* sub_0000000140A6CA10(Object_140A6CA10*);   // 0x0000000140A6CA10

// 0x0000000140851D60
bool sub_0000000140851D60(unsigned char nArg1, UNIT* pArg2, int* pArg3, int* pArg4, void* pArg5, int* pArg6, int* pArg7, void* pArg8, void* pArg9, Fn_140851D60 pArg10, int nArg11, int nArg12)
{
    D2InventoryStrc* pLocal1 = UnitGetInventoryEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x5C5);
    if (!pLocal1)
        return false;
    if (!sub_00000001409FF520(pArg2))
        return false;
    UNIT* pLocal2 = (UNIT*)sub_0000000140A6C8B0(pLocal1, 4);
    if (!sub_0000000140A4A4B0(pLocal2) || ITEMSIsA(pLocal2, 38))
        pLocal2 = nullptr;
    UNIT* pLocal3 = (UNIT*)sub_0000000140A6C8B0(pLocal1, 5);
    if (!sub_0000000140A4A4B0(pLocal3) || ITEMSIsA(pLocal3, 38))
        pLocal3 = nullptr;
    if (pLocal2 && pLocal3)
    {
        void* pLocal4 = sub_0000000140851A30(pArg2);
        if (pLocal4)
            pArg10(*(bool*)&nArg1, pArg2, pArg6, pArg7, pArg8, nArg11, nArg12, pArg9, 0, pLocal4);
        else
        {
            *pArg6 = 0;
            *pArg7 = 0;
        }
        pLocal4 = sub_0000000140851B90(pArg2);
        if (pLocal4)
            pArg10(*(bool*)&nArg1, pArg2, pArg3, pArg4, pArg5, nArg11, nArg12, pArg9, 0, pLocal4);
        else
        {
            *pArg3 = 0;
            *pArg4 = 0;
        }
    }
    else
    {
        UNIT* pLocal5 = (UNIT*)sub_0000000140A6CA10((Object_140A6CA10*)pLocal1);
        if (pLocal5 && sub_0000000140A4A4B0(pLocal5))
            sub_0000000140912FC0(pArg2, pLocal5, 1);
        pArg10(*(bool*)&nArg1, pArg2, pArg3, pArg4, pArg5, nArg11, nArg12, pArg9, 0, nullptr);
    }
    return true;
}
