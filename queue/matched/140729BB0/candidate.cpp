// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UIManagerStrc;
struct Object_140533650;
struct UNIT;

void* sub_0000000140533650(Object_140533650*);   // 0x0000000140533650
void* sub_0000000140536350();   // 0x0000000140536350
void* sub_000000014072BAA0(void*, void*);   // 0x000000014072BAA0
int ITEMS_CheckItemTypeId(UNIT*, int);   // 0x0000000140A411A0
bool sub_000000014158EA50();   // 0x000000014158EA50
D2UIManagerStrc* sub_000000014158F8B0();   // 0x000000014158F8B0
void sub_000000014158F900();   // 0x000000014158F900
void sub_00000001415CDAF0(void*, int);   // 0x00000001415CDAF0
void sub_00000001415E7330(void*);   // 0x00000001415E7330

// 0x0000000140729BB0
void sub_0000000140729BB0(void* pArg1, unsigned char nArg2)
{
    UNIT* pLocal1 = (UNIT*)sub_0000000140536350();
    if (pLocal1)
    {
        void* pLocal2 = nullptr;
        if (ITEMS_CheckItemTypeId(pLocal1, 51) || ITEMS_CheckItemTypeId(pLocal1, 45))
            pLocal2 = sub_000000014072BAA0(pArg1, nArg2 ? (void*)"slot_right_arm" : (void*)"slot_left_arm");
        else if (ITEMS_CheckItemTypeId(pLocal1, 10))
            pLocal2 = sub_000000014072BAA0(pArg1, nArg2 ? (void*)"slot_right_hand" : (void*)"slot_left_hand");
        if (pLocal2 && pLocal2 != sub_0000000140533650((Object_140533650*)sub_000000014158F8B0()))
        {
            sub_00000001415E7330(pLocal2);
            sub_000000014158F900();
        }
        if (!sub_000000014158EA50() && nArg2)
        {
            D2UIManagerStrc* pLocal3 = sub_000000014158F8B0();
            sub_00000001415CDAF0(pLocal3, 2);
        }
        sub_000000014158F900();
    }
}
