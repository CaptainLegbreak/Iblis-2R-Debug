// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140A17200;
struct Object_140A18BF0;
struct Object_140A1D0A0_3;
struct Object_140A1D0A0_4;
struct Object_140A1CF50;
struct Object_140A1CF50_1;
struct Object_140A1CF50_2;
struct Object_140A1CF50_3;
struct D2ZoneIdStrc
{
    unsigned int nHash = 0x811C9DC5;        // 0x00
    char szId[128] = {};                    // 0x04

    D2ZoneIdStrc() = default;
    D2ZoneIdStrc(const char* szId);
};
struct D2ZoneRulesStrc
{
    long long an00[109];                    // 0x00

    D2ZoneRulesStrc();   // 0x0000000140A19360
};
struct D2DesecratedZoneStrc
{
    D2ZoneIdStrc tId;                       // 0x00
    D2ZoneRulesStrc tRules;                 // 0x88

    ~D2DesecratedZoneStrc();   // 0x0000000140A1B270
};
struct Object_140A1CF50_2
{
    void* p00;                          // 0x00
    Object_140A1CF50_3* p08;            // 0x08
};
struct Object_140A1CF50_3
{
    char _unk0x00[0x250];
    unsigned char n250;                 // 0x250
};

void* sub_0000000140A17200(Object_140A17200*, void*);   // 0x0000000140A17200
unsigned char sub_0000000140A1D0A0(Object_140A1D0A0_4*, Object_140A1D0A0_3*, void*);   // 0x0000000140A1D0A0

// 0x0000000140A18BF0 thunk ctor:D2ZoneIdStrc

// 0x0000000140A1CF50
void sub_0000000140A1CF50(Object_140A1CF50_2* pArg1, void* pArg2)
{
    D2DesecratedZoneStrc tLocal1{};
    void* pLocal3 = pArg1->p00;
    if (sub_0000000140A1D0A0((Object_140A1D0A0_4*)pLocal3, (Object_140A1D0A0_3*)(&tLocal1), pArg2))
    {
        void* pLocal4 = &pArg1->p08->n250;
        sub_0000000140A17200((Object_140A17200*)pLocal4, &tLocal1);
    }
}
