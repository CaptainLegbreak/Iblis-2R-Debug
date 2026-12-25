// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ROOM;
struct UNIT;

void* sub_000000014090E170(void*);   // 0x000000014090E170
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_0000000140C65B40(UNIT*, int, unsigned char, int, unsigned char, unsigned char);   // 0x0000000140C65B40

// 0x0000000140BB21D0
int sub_0000000140BB21D0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = UnitGetRoom((UNIT*)pArg2);
    void* pLocal2 = sub_000000014090E170(pLocal1);
    while (pLocal2)
    {
        void* pLocal3 = sub_00000001409F4150((UNIT*)pLocal2);
        if (UnitGetType((UNIT*)pLocal2) == 4)
        {
            sub_0000000140C65B40((UNIT*)pArg2, UnitGetIdEx((UNIT*)pLocal2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsgCheats.cpp", 0x551), 1, 4, 1, 0);
        }
        pLocal2 = pLocal3;
    }
    return 1;
}
