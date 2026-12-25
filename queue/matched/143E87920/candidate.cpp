// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

bool sub_0000000140516310(D2AssertSite*, const char*, ...);   // 0x0000000140516310
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_0000000140516310(&site, message); }() && (__debugbreak(), 0))))

struct Object_143C38580;
struct Object_143C38600;
struct Object_143C38EC0;
struct Object_143C38F00;
struct Object_143C38F40;
struct Object_143C391C0;
struct Object_143E87920;
struct Object_143E87920_1;
struct SettingGroup;
struct Setting_0000000140093760;
struct Object_143E87920_1
{
    char _unk0x00[0x20];
};
struct Object_143E87920
{
    unsigned char an00[1];                  // 0x00
    unsigned char an01[1];                  // 0x01
};

SettingGroup* sub_000000014042C1E0();   // 0x000000014042C1E0
Setting_0000000140093760* sub_000000014042C290();   // 0x000000014042C290
Setting_0000000140093760* sub_000000014042C370();   // 0x000000014042C370
Setting_0000000140093760* sub_000000014042C450();   // 0x000000014042C450
Setting_0000000140093760* sub_000000014042C530();   // 0x000000014042C530
void* sub_000000014042C610();   // 0x000000014042C610
void* sub_000000014042C6E0();   // 0x000000014042C6E0
void* sub_000000014042C880();   // 0x000000014042C880
void* sub_000000014042C950();   // 0x000000014042C950
void* sub_000000014042CB30();   // 0x000000014042CB30
void* BlendedShadows();   // 0x000000014042CC00
void* sub_000000014042CC90();   // 0x000000014042CC90
void* sub_000000014042CD70();   // 0x000000014042CD70
void* sub_000000014042CE30();   // 0x000000014042CE30
void* sub_000000014042CFB0();   // 0x000000014042CFB0
void* sub_000000014042D1D0();   // 0x000000014042D1D0
void* sub_000000014042D320();   // 0x000000014042D320
void* sub_000000014042D3F0();   // 0x000000014042D3F0
void* sub_000000014042D4C0();   // 0x000000014042D4C0
void* sub_000000014042D610();   // 0x000000014042D610
void* sub_000000014042D760();   // 0x000000014042D760
void* sub_000000014042D8B0();   // 0x000000014042D8B0
void* sub_000000014042DA00();   // 0x000000014042DA00
void* sub_000000014042DB50();   // 0x000000014042DB50
void* sub_000000014042DC30();   // 0x000000014042DC30
void* sub_000000014042DE90();   // 0x000000014042DE90
int sub_0000000142A47E70(void*);   // 0x0000000142A47E70
void* sub_0000000142A481A0(void*);   // 0x0000000142A481A0
void* sub_0000000143776500(void*, char);   // 0x0000000143776500
int sub_0000000143A6B4E0(void*);   // 0x0000000143A6B4E0
void sub_0000000143C38440(void*, int);   // 0x0000000143C38440
void sub_0000000143C38480(void*, int);   // 0x0000000143C38480
void sub_0000000143C384C0(void*, int);   // 0x0000000143C384C0
void sub_0000000143C38500(void*, int);   // 0x0000000143C38500
void sub_0000000143C38540(void*, int);   // 0x0000000143C38540
void sub_0000000143C38580(Object_143C38580*, unsigned char);   // 0x0000000143C38580
void sub_0000000143C385C0(void*, int);   // 0x0000000143C385C0
void sub_0000000143C38600(Object_143C38600*, int);   // 0x0000000143C38600
void sub_0000000143C38640(void*, int);   // 0x0000000143C38640
void sub_0000000143C38680(void*, int);   // 0x0000000143C38680
void sub_0000000143C386C0(void*, int);   // 0x0000000143C386C0
void sub_0000000143C38E00(void*, int);   // 0x0000000143C38E00
void sub_0000000143C38E40(void*, int);   // 0x0000000143C38E40
void sub_0000000143C38E80(void*, int);   // 0x0000000143C38E80
void sub_0000000143C38EC0(Object_143C38EC0*, int);   // 0x0000000143C38EC0
void sub_0000000143C38F00(Object_143C38F00*, unsigned char);   // 0x0000000143C38F00
void sub_0000000143C38F40(Object_143C38F40*, unsigned char);   // 0x0000000143C38F40
void sub_0000000143C38F80(void*, int);   // 0x0000000143C38F80
void sub_0000000143C38FC0(void*, int);   // 0x0000000143C38FC0
void sub_0000000143C39000(void*, int);   // 0x0000000143C39000
void sub_0000000143C39040(void*, int);   // 0x0000000143C39040
void sub_0000000143C39080(void*, int);   // 0x0000000143C39080
void sub_0000000143C390C0(void*, int);   // 0x0000000143C390C0
void sub_0000000143C39100(void*, int);   // 0x0000000143C39100
void sub_0000000143C39140(void*, int);   // 0x0000000143C39140
void sub_0000000143C39180(void*, int);   // 0x0000000143C39180
void sub_0000000143C391C0(Object_143C391C0*, unsigned char);   // 0x0000000143C391C0
void sub_0000000143C39200(void*, int);   // 0x0000000143C39200
void* sub_0000000143E8BD40(void*);   // 0x0000000143E8BD40

// 0x0000000143E87920
void sub_0000000143E87920(Object_143C38600* pArg1)
{
    Object_143E87920* pLocal1 = (Object_143E87920*)sub_0000000142A481A0(sub_000000014042C6E0());
    if (pLocal1)
    {
        unsigned long long nLocal2 = strlen((const char*)pLocal1);
        if (nLocal2 != 0)
        {
            long long delimLocation = (long long)sub_0000000143776500(pLocal1, 120);
#line 1000 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\src\\TelemetryEncoder.cpp"
            D2_ASSERT_MESSAGE(delimLocation, "The screen resolution format is malformed expected x");
            if (delimLocation != 0)
            {
                unsigned long long nLocal3 = delimLocation - (long long)pLocal1;
                unsigned char validDelim = nLocal3 + 1 < nLocal2 ? true : false;
#line 1006 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\src\\TelemetryEncoder.cpp"
                D2_ASSERT_MESSAGE(validDelim, "The screen resolution format is malformed expected x");
                unsigned char validScreenResolutionFormat = nLocal2 != 0 && nLocal3 < strlen((const char*)pLocal1) ? true : false;
#line 1009 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Analytics\\src\\TelemetryEncoder.cpp"
                D2_ASSERT_MESSAGE(validScreenResolutionFormat, "The screen resolution format is malformed expected x");
                if (validDelim && validScreenResolutionFormat)
                {
                    Object_143E87920_1 tLocal4 = {};
                    memcpy(&tLocal4, (const void*)(&pLocal1->an00[0]), nLocal3);
                    int nLocal5 = sub_0000000143A6B4E0(&tLocal4);
                    sub_0000000143E8BD40(&tLocal4);
                    memcpy(&tLocal4, (const void*)(&pLocal1->an01[nLocal3]), nLocal2);
                    int nLocal6 = sub_0000000143A6B4E0(&tLocal4);
                    sub_0000000143C39000(pArg1, nLocal5);
                    sub_0000000143C38FC0(pArg1, nLocal6);
                }
            }
        }
    }
    switch (sub_0000000142A47E70(sub_000000014042C950()))
    {
    case 0:
        sub_0000000143C386C0(pArg1, 640);
        sub_0000000143C38680(pArg1, 480);
        break;
    case 1:
        sub_0000000143C386C0(pArg1, 800);
        sub_0000000143C38680(pArg1, 600);
    }
    sub_0000000143C39040(pArg1, sub_0000000142A47E70(sub_000000014042C1E0()));
    sub_0000000143C38E00(pArg1, sub_0000000142A47E70(sub_000000014042C290()));
    sub_0000000143C38540(pArg1, sub_0000000142A47E70(sub_000000014042C610()));
    sub_0000000143C38600(pArg1, sub_0000000142A47E70(sub_000000014042DE90()));
    sub_0000000143C38E40(pArg1, sub_0000000142A47E70(sub_000000014042C370()));
    sub_0000000143C38EC0((Object_143C38EC0*)pArg1, sub_0000000142A47E70(sub_000000014042C450()));
    sub_0000000143C38E80(pArg1, sub_0000000142A47E70(sub_000000014042C530()));
    sub_0000000143C38F00((Object_143C38F00*)pArg1, sub_0000000142A47E70(BlendedShadows()) ? true : false);
    sub_0000000143C38F40((Object_143C38F40*)pArg1, sub_0000000142A47E70(sub_000000014042CC90()) ? true : false);
    sub_0000000143C391C0((Object_143C391C0*)pArg1, sub_0000000142A47E70(sub_000000014042CD70()) ? true : false);
    sub_0000000143C38580((Object_143C38580*)pArg1, sub_0000000142A47E70(sub_000000014042DC30()) ? true : false);
    sub_0000000143C38F80(pArg1, sub_0000000142A47E70(sub_000000014042CB30()));
    sub_0000000143C39200(pArg1, sub_0000000142A47E70(sub_000000014042CFB0()));
    sub_0000000143C38640(pArg1, sub_0000000142A47E70(sub_000000014042CE30()));
    sub_0000000143C39140(pArg1, sub_0000000142A47E70(sub_000000014042D1D0()));
    sub_0000000143C39100(pArg1, sub_0000000142A47E70(sub_000000014042D320()));
    sub_0000000143C38440(pArg1, sub_0000000142A47E70(sub_000000014042D3F0()));
    sub_0000000143C38500(pArg1, sub_0000000142A47E70(sub_000000014042D4C0()));
    sub_0000000143C385C0(pArg1, sub_0000000142A47E70(sub_000000014042D610()));
    sub_0000000143C384C0(pArg1, sub_0000000142A47E70(sub_000000014042D760()));
    sub_0000000143C39180(pArg1, sub_0000000142A47E70(sub_000000014042D8B0()));
    sub_0000000143C39080(pArg1, sub_0000000142A47E70(sub_000000014042DA00()));
    sub_0000000143C38480(pArg1, sub_0000000142A47E70(sub_000000014042DB50()));
    sub_0000000143C390C0(pArg1, sub_0000000142A47E70(sub_000000014042C880()));
}
