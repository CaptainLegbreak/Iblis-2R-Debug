// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct D2SettingStrc;
struct Object_140384120;
struct Object_140384120_1;
struct Object_140F80B90;
struct Object_140F80B90_1;
struct Object_140F80E60;
struct Object_140F82180;
struct Object_142A47E70;
struct Object_140F76580;
struct Object_140F76580_1;
struct Object_140F76580_2;
struct Object_140F76580_3;
struct Object_140F76580_4;
struct Object_140F76580_5;
struct Object_140F76580
{
    void* _unk0x00[8];
};
struct alignas(8) Object_140F76580_1
{
    void* _unk0x00[2];
};
struct alignas(8) Object_140F76580_2
{
    void* _unk0x00[11];
};
struct alignas(8) Object_140F76580_3
{
    void* _unk0x00[2];
};
struct alignas(8) Object_140F76580_4
{
    char _unk0x00[0x188];
    int n188;                           // 0x188
    int n18C;                           // 0x18C
    int n190;                           // 0x190
    int n194;                           // 0x194
    bool n198;                          // 0x198
    unsigned char n199;                 // 0x199
    unsigned char n19A;                 // 0x19A
    unsigned char n19B;                 // 0x19B
    bool n19C;                          // 0x19C
    unsigned char n19D;                 // 0x19D
    unsigned char n19E;                 // 0x19E
    unsigned char n19F;                 // 0x19F
    unsigned char n1A0;                 // 0x1A0
    char _unk0x1A1[0x117];
    int n2B8;                           // 0x2B8
    char _unk0x2BC[0xC];
};
struct Object_140F76580_5
{
    char _unk0x00[0x658];
    unsigned char n658;                 // 0x658
    char _unk0x659[0x4D1];
    unsigned char nB2A;                 // 0xB2A
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
bool sub_0000000140336690();   // 0x0000000140336690
void* Handle_141293D00(Object_140384120*, Object_140384120_1*);   // 0x0000000140384120
void* sub_000000014040E430(void*, void*);   // 0x000000014040E430
D2SettingStrc* sub_00000001406FDAC0();   // 0x00000001406FDAC0
void* sub_00000001406FDB90();   // 0x00000001406FDB90
void* sub_00000001406FDD30();   // 0x00000001406FDD30
void* sub_0000000140F80B90(Object_140F80B90*, Object_140F80B90_1*);   // 0x0000000140F80B90
void* sub_0000000140F80E60(Object_140F80E60*, unsigned char);   // 0x0000000140F80E60
void sub_0000000140F82180(Object_140F82180*);   // 0x0000000140F82180
void sub_0000000140F825B0(void*, void*);   // 0x0000000140F825B0
// iblis: differs structs passed by value are written the way the compiler passes them
int sub_0000000140F8F7F0(long long, int, unsigned char);   // 0x0000000140F8F7F0
int sub_0000000142A47E70(Object_142A47E70*);   // 0x0000000142A47E70
bool sub_0000000143C5CDD0(void*);   // 0x0000000143C5CDD0

// 0x0000000140F76580
void* sub_0000000140F76580(void* pArg1, void* pArg2, unsigned char nArg3, unsigned short nArg4, unsigned char nArg5, unsigned char nArg6, int nArg7, int nArg8, int nArg9, int nArg10, unsigned char nArg11, void* pArg12, void* pArg13, unsigned char nArg14)
{
    long long nLocal1 = 0;
    sub_0000000143C5CDD0(&nLocal1);
    Object_140F76580 tLocal2;
    sub_0000000140F80E60((Object_140F80E60*)(&tLocal2), nArg14);
    Object_140F76580_1 tLocal4;
    void* pLocal3 = &tLocal4;
    Object_140F76580_2 tLocal5;
    sub_0000000140F825B0(&tLocal5, Handle_141293D00((Object_140384120*)pLocal3, (Object_140384120_1*)pArg12));
    Object_140F76580_3 tLocal7;
    void* pLocal6 = &tLocal7;
    Object_140F76580_4 tLocal8;
    sub_0000000140F825B0(&tLocal8, Handle_141293D00((Object_140384120*)pLocal6, (Object_140384120_1*)pArg13));
    tLocal8.n188 = nArg8;
    tLocal8.n18C = sub_0000000140F8F7F0(nLocal1, nArg4, nArg3);
    tLocal8.n190 = nArg9;
    tLocal8.n194 = nArg10;
    tLocal8.n198 = nArg10 < 99;
    tLocal8.n199 = ((Object_140F76580_5*)GetGlobalInitParams())->n658;
    tLocal8.n19A = nArg5;
    tLocal8.n19B = nArg6;
    tLocal8.n19C = sub_0000000140336690() || sub_0000000142A47E70((Object_142A47E70*)sub_00000001406FDAC0());
    tLocal8.n19D = nArg11;
    tLocal8.n19E = sub_0000000142A47E70((Object_142A47E70*)sub_00000001406FDB90()) ? true : false;
    tLocal8.n19F = (unsigned char)sub_0000000142A47E70((Object_142A47E70*)sub_00000001406FDD30());
    sub_000000014040E430(&tLocal8.n1A0, &((Object_140F76580_5*)GetGlobalInitParams())->nB2A);
    tLocal8.n2B8 = nArg7;
    sub_0000000140F80B90((Object_140F80B90*)pArg2, (Object_140F80B90_1*)(&tLocal2));
    sub_0000000140F82180((Object_140F82180*)(&tLocal2));
    return pArg2;
}
