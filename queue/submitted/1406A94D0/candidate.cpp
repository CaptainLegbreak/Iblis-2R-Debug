// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct Object_14038FF10;
struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
bool sub_00000001404BA380(int*);   // 0x00000001404BA380
bool sub_000000014069F010();   // 0x000000014069F010
void sub_00000001406A5710();   // 0x00000001406A5710
bool sub_00000001406A6220();   // 0x00000001406A6220
void sub_00000001406A7C80();   // 0x00000001406A7C80
void sub_00000001406A8360();   // 0x00000001406A8360
void sub_00000001406A9220();   // 0x00000001406A9220
void* sub_00000001406AC9F0(void*);   // 0x00000001406AC9F0
bool sub_0000000140895440(void*);   // 0x0000000140895440
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
UNIT* INVENTORYGetHandItem(void*);   // 0x0000000140A6D450
void* sub_000000014158F760(void*);   // 0x000000014158F760
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001406A94D0
void sub_00000001406A94D0()
{
    LogWrite((char const*)"\"trade.cpp\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 988, (char const*)"ShowAcceptTrade");
    UNIT* pLocal1 = UnitGetControl(sub_0000000140367E00());
    D2InventoryStrc* pLocal2 = UnitGetInventoryEx(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\trade.cpp", 991);
    if (INVENTORYGetHandItem(pLocal2))
    {
        sub_00000001406A5710();
        sub_00000001406A7C80();
        return;
    }
    if (sub_000000014069F010())
    {
        sub_00000001406A5710();
        sub_00000001406A7C80();
        return;
    }
    Object_14038FF10* pLocal3 = (Object_14038FF10*)sub_00000001406AC9F0((void*)"EmoteWheelPanel");
    bool bLocal4 = pLocal3 && sub_000000014038FF10(pLocal3) && sub_0000000140895440(pLocal3);
    Object_14038FF10* pLocal5 = (Object_14038FF10*)sub_000000014158F760((void*)"ControllerOverlay");
    bool bLocal6 = pLocal5 && sub_000000014038FF10(pLocal5);
    int nLocal7;
    bool bLocal8 = sub_00000001404BA380(&nLocal7);
    unsigned char nLocal9 = 0;
    if (sub_00000001404032B0(5) || bLocal4 || bLocal6 || sub_00000001404032B0(9) || bLocal8 || nLocal9)
    {
        sub_00000001406A5710();
        sub_00000001406A8360();
        return;
    }
    if (!sub_00000001406A6220())
    {
        sub_00000001406A5710();
        sub_00000001406A7C80();
        return;
    }
    sub_00000001406A9220();
}
