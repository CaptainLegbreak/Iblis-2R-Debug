// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140D85B10(D2AssertSite*, const char*, ...);   // 0x0000000140D85B10
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140D85B10(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct D2InventoryStrc;
struct Object_1409F4B40;
struct UNIT;
struct Object_143E85880;
struct Object_143E85880_1;
struct Object_143E85880
{
    void* _unk0x00[6];
};
struct Object_143E85880_1
{
    int n00;                            // 0x00
};
struct Interface_143E85880
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

namespace Blizzard {
namespace Telemetry {
namespace Fenway {
namespace Client {
struct Item
{
    void set_quality(int);   // 0x0000000143C4A850
    // iblis: differs structs passed by value are written the way the compiler passes them
    void set_equipped_slot(int);   // 0x0000000143C4A470
    // iblis: differs structs passed by value are written the way the compiler passes them
    void set_container(int);   // 0x0000000143C4A400
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
}
}
}
}
void* sub_000000014033D8E0(void*, void*);   // 0x000000014033D8E0
void* c_str(void*);   // 0x000000014033DC20
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
unsigned char sub_0000000140A3F330(UNIT*);   // 0x0000000140A3F330
int sub_0000000140A3F7E0(UNIT*);   // 0x0000000140A3F7E0
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int sub_0000000140A41D30(UNIT*);   // 0x0000000140A41D30
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20
UNIT* INVENTORY_GetFirstItem(D2InventoryStrc const*);   // 0x0000000140A6F520
void* sub_0000000140A72320(UNIT*);   // 0x0000000140A72320
void* sub_0000000140A72430(UNIT*);   // 0x0000000140A72430
int sub_0000000140A724E0(UNIT*);   // 0x0000000140A724E0
int sub_0000000140A725A0(UNIT*);   // 0x0000000140A725A0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143C49EA0(void*);   // 0x0000000143C49EA0
void sub_0000000143C4A3C0(void*, int);   // 0x0000000143C4A3C0
void sub_0000000143C4A4E0(void*, void*);   // 0x0000000143C4A4E0
void sub_0000000143C4A520(void*, void*);   // 0x0000000143C4A520
void sub_0000000143C4A760(void*, int);   // 0x0000000143C4A760
void sub_0000000143E8C8F0(void*);   // 0x0000000143E8C8F0
void sub_0000000143E8D140(void*);   // 0x0000000143E8D140
void sub_0000000143E90CA0(void*, void*);   // 0x0000000143E90CA0

// 0x0000000143E85880
void sub_0000000143E85880(void* pArg1, void* pArg2)
{
    ((Interface_143E85880*)pArg1)->vf3();
    if (pArg2)
    {
        int nLocal1 = StatsGetCurrentStat((UNIT*)pArg2, 15, 0);
        int nLocal2 = StatsGetCurrentStat((UNIT*)pArg2, 14, 0);
        sub_0000000143C4A4E0(pArg1, (void*)(long long)nLocal1);
        sub_0000000143C4A520(pArg1, (void*)(long long)nLocal2);
        void* pLocal3 = (void*)6;
        int nLocal4 = 0;
        void* pLocal5 = UNITS_GetInventory((Object_1409F4B40*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\src\\TelemetryEncoder.cpp", 295);
        void* pLocal6 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal5);
        while (pLocal6)
        {
            void* item = sub_0000000140A72430((UNIT*)pLocal6);
            Object_143E85880 tLocal8;
            sub_0000000143E8C8F0(&tLocal8);
#line 304 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\src\\TelemetryEncoder.cpp"
            D2_ASSERT_TEXT_MESSAGE(item, "item != nullptr", "Item pointer is empty");
            void* pLocal9 = (void*)"u";
            void* pLocal10 = (void*)"s";
            Object_143E85880_1 tLocal11;
            tLocal11.n00 = sub_0000000140A41D30((UNIT*)item);
            unsigned char aLocal12[5];
            aLocal12[0] = (unsigned char)((char)(*(unsigned char*)((char*)&tLocal11 + 0)) != 32 ? (char)(*(unsigned char*)((char*)&tLocal11 + 0)) : 0);
            aLocal12[1] = (unsigned char)((char)(*(unsigned char*)((char*)&tLocal11 + 1)) != 32 ? (char)(*(unsigned char*)((char*)&tLocal11 + 1)) : 0);
            aLocal12[2] = (unsigned char)((char)(*(unsigned char*)((char*)&tLocal11 + 2)) != 32 ? (char)(*(unsigned char*)((char*)&tLocal11 + 2)) : 0);
            aLocal12[3] = (unsigned char)((char)(*(unsigned char*)((char*)&tLocal11 + 3)) != 32 ? (char)(*(unsigned char*)((char*)&tLocal11 + 3)) : 0);
            aLocal12[4] = 0;
            if (sub_0000000140A3F7E0((UNIT*)item) == 5)
            {
                sub_000000014033D8E0(&tLocal8, pLocal10);
            }
            else
            {
                if (sub_0000000140A3F7E0((UNIT*)item) == 7)
                {
                    sub_000000014033D8E0(&tLocal8, pLocal9);
                }
            }
            sub_000000014033D8E0(&tLocal8, aLocal12);
            void* pLocal13 = sub_0000000143C49EA0(pArg1);
            sub_0000000143C4A760(pLocal13, sub_0000000140A724E0((UNIT*)item));
            sub_0000000143E90CA0(pLocal13, c_str(&tLocal8));
            ((Blizzard::Telemetry::Fenway::Client::Item*)pLocal13)->set_quality(0);
            ((Blizzard::Telemetry::Fenway::Client::Item*)pLocal13)->set_equipped_slot(0);
            ((Blizzard::Telemetry::Fenway::Client::Item*)pLocal13)->set_container(1);
            switch (sub_0000000140A3F7E0((UNIT*)item))
            {
            case 0:
                ((Blizzard::Telemetry::Fenway::Client::Item*)pLocal13)->set_quality(0);
                break;
            case 1:
                ((Blizzard::Telemetry::Fenway::Client::Item*)pLocal13)->set_quality(1);
                break;
            case 2:
                ((Blizzard::Telemetry::Fenway::Client::Item*)pLocal13)->set_quality(2);
                break;
            case 4:
                ((Blizzard::Telemetry::Fenway::Client::Item*)pLocal13)->set_quality(4);
                break;
            case 5:
                ((Blizzard::Telemetry::Fenway::Client::Item*)pLocal13)->set_quality(5);
                break;
            case 6:
                ((Blizzard::Telemetry::Fenway::Client::Item*)pLocal13)->set_quality(6);
                break;
            case 7:
                ((Blizzard::Telemetry::Fenway::Client::Item*)pLocal13)->set_quality(7);
                break;
            case 8:
                ((Blizzard::Telemetry::Fenway::Client::Item*)pLocal13)->set_quality(8);
            }
            int nLocal14 = sub_0000000140A725A0((UNIT*)pLocal6);
            unsigned char nLocal15 = sub_0000000140A43D20((UNIT*)item);
            if (nLocal15 == 4)
            {
                ((Blizzard::Telemetry::Fenway::Client::Item*)pLocal13)->set_container(5);
            }
            else
            {
                if (nLocal15 == 1 || nLocal15 == 2)
                {
                    ((Blizzard::Telemetry::Fenway::Client::Item*)pLocal13)->set_container(4);
                }
                else
                {
                    if (nLocal15 == 1 || nLocal15 == 2)
                    {
                        ((Blizzard::Telemetry::Fenway::Client::Item*)pLocal13)->set_container(8);
                    }
                    else
                    {
                        if (nLocal15 == 3)
                        {
                            ((Blizzard::Telemetry::Fenway::Client::Item*)pLocal13)->set_container(7);
                        }
                    }
                }
            }
            switch (nLocal14)
            {
            case 1:
                ((Blizzard::Telemetry::Fenway::Client::Item*)pLocal13)->set_container(1);
                break;
            case 2:
                ((Blizzard::Telemetry::Fenway::Client::Item*)pLocal13)->set_container(2);
                break;
            case 3:
            {
                ((Blizzard::Telemetry::Fenway::Client::Item*)pLocal13)->set_container(3);
                if (ITEMSIsA((UNIT*)item, 13))
                {
                    ++nLocal4;
                }
                int nLocal16 = sub_0000000140A3F330((UNIT*)item);
                switch (nLocal16)
                {
                case 1:
                    ((Blizzard::Telemetry::Fenway::Client::Item*)pLocal13)->set_equipped_slot(1);
                    break;
                case 2:
                    ((Blizzard::Telemetry::Fenway::Client::Item*)pLocal13)->set_equipped_slot(2);
                    break;
                case 3:
                    ((Blizzard::Telemetry::Fenway::Client::Item*)pLocal13)->set_equipped_slot(3);
                    break;
                case 4:
                    ((Blizzard::Telemetry::Fenway::Client::Item*)pLocal13)->set_equipped_slot(4);
                    break;
                case 5:
                    ((Blizzard::Telemetry::Fenway::Client::Item*)pLocal13)->set_equipped_slot(5);
                    break;
                case 6:
                    ((Blizzard::Telemetry::Fenway::Client::Item*)pLocal13)->set_equipped_slot(6);
                    break;
                case 7:
                    ((Blizzard::Telemetry::Fenway::Client::Item*)pLocal13)->set_equipped_slot(7);
                    break;
                case 10:
                    ((Blizzard::Telemetry::Fenway::Client::Item*)pLocal13)->set_equipped_slot(10);
                    break;
                case 8:
                    ((Blizzard::Telemetry::Fenway::Client::Item*)pLocal13)->set_equipped_slot(8);
                    break;
                case 9:
                    ((Blizzard::Telemetry::Fenway::Client::Item*)pLocal13)->set_equipped_slot(10);
                    break;
                case 11:
                    ((Blizzard::Telemetry::Fenway::Client::Item*)pLocal13)->set_equipped_slot(11);
                    break;
                case 12:
                    ((Blizzard::Telemetry::Fenway::Client::Item*)pLocal13)->set_equipped_slot(12);
                }
            }
            }
            pLocal6 = sub_0000000140A72320((UNIT*)pLocal6);
            sub_0000000143E8D140(&tLocal8);
        }
        sub_0000000143C4A3C0(pArg1, nLocal4);
        return;
    }
    LogWrite("\"TelemetryEncoder\"", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\src\\TelemetryEncoder.cpp", 460, "Failed to encode a unit's inventory");
}
