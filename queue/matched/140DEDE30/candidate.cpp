// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientStrc;
struct D2HoverTextStrc;
struct Object_140B19410;
struct Object_140B194B0;
struct Object_140C78580;
struct UNIT;
struct Object_140DEDE30;
struct Object_140DEDE30
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
    unsigned char a0A[61];
    unsigned char n47;                  // 0x47
    char _unk0x48[0x108];
};

D2HoverTextStrc* UNITS_GetHoverText(UNIT*);   // 0x00000001409F3BB0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* sub_0000000140B19410(Object_140B19410*, void*);   // 0x0000000140B19410
bool sub_0000000140B194B0(Object_140B194B0*);   // 0x0000000140B194B0
void sub_0000000140C75290(D2ClientStrc*, unsigned char, unsigned char, int);   // 0x0000000140C75290
void sub_0000000140C78580(void*, Object_140C78580*);   // 0x0000000140C78580
void* sub_0000000140C82120(void*);   // 0x0000000140C82120
UNIT* CLIENTS_GetPlayerFromClient(D2ClientStrc*, int);   // 0x0000000140C82910
int PLAYERLIST_CheckFlag(void*, void*, int);   // 0x0000000140D88E00
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140DEDE30
void SUNITMSG_SendHoverText(void* pArg1, void* pArg2)
{
    void* pLocal1 = UNITS_GetHoverText((UNIT*)pArg1);
    if (pLocal1)
    {
        void* pLocal2 = sub_0000000140C82120(pArg2);
        void* pLocal3 = CLIENTS_GetPlayerFromClient((D2ClientStrc*)pArg2, 0);
        if (pArg1 && pLocal3 && !UnitGetType((UNIT*)pArg1))
        {
            if (PLAYERLIST_CheckFlag(pLocal3, pArg1, 4))
            {
                return;
            }
            if (PLAYERLIST_CheckFlag(pArg1, pLocal3, 2))
            {
                return;
            }
        }
        Object_140DEDE30 tLocal4;
        tLocal4.n00 = 38;
        tLocal4.n04 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp", 766);
        tLocal4.n03 = (unsigned char)UnitGetType((UNIT*)pArg1);
        tLocal4.a0A[0] = 0;
        tLocal4.n01 = 5;
        tLocal4.n02 = (unsigned char)sub_0000000140B194B0((Object_140B194B0*)pLocal1);
        tLocal4.n09 = 0;
        tLocal4.n08 = 0;
        memset(&tLocal4.n47, 0, 256);
        sub_0000000140B19410((Object_140B19410*)pLocal1, &tLocal4.n47);
        sub_0000000140C78580(pArg2, (Object_140C78580*)(&tLocal4));
        return;
    }
    int nLocal5 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp", 779);
    unsigned char nLocal6 = (unsigned char)UnitGetType((UNIT*)pArg1);
    sub_0000000140C75290((D2ClientStrc*)pArg2, 118, nLocal6, nLocal5);
}
