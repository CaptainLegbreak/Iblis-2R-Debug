// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Buffer;
struct D2RLoadingStrc;
struct Handler_1406013D0;
struct Object_140384160;
struct Object_140F824A0;
struct Object_1415D8460_1;
struct Object_1415EF2B0;
struct Object_142A47E70;
struct Object_143ED5BA0;
struct Object_143ED5D90_2;
struct StringView_1406013D0;
struct String_1400357E0;
struct View_140488DA0;
struct Object_143ED1950;
struct Object_143ED1950_1;
struct Object_143ED1950_2;
struct Object_143ED1950_3;
struct Object_143ED1950_4;
struct Object_143ED1950_5;
struct Object_143ED1950_6;
struct Object_143ED1950_7;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_143ED1950
{
    void* _unk0x00[68];
};
struct Object_143ED1950_1
{
    void* _unk0x00[12];
};
struct Object_143ED1950_2
{
    void* _unk0x00[48];
};
struct Object_143ED1950_3
{
    long long _unk0x00[68];
};
struct Object_143ED1950_4
{
    void* _unk0x00[2];
};
struct Object_143ED1950_5
{
    void* _unk0x00[2];
};
struct Object_143ED1950_6
{
    void* _unk0x00[6];
};
struct Object_143ED1950_7
{
    char _unk0x00[0x260];
    unsigned char n260;                 // 0x260
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
struct Inner_141472710
{
    ~Inner_141472710();   // 0x0000000140386370
    void* _unk0x00[1];
};
extern unsigned char g_000000014B842FC8;   // 0x000000014B842FC8
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336690();   // 0x0000000140336690
void* c_str(void*);   // 0x000000014033DC20
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_0000000140384020(void*);   // 0x0000000140384020
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
float sub_0000000140386350(void*);   // 0x0000000140386350
void* sub_0000000140451700();   // 0x0000000140451700
void* sub_00000001406994F0(void*, void*);   // 0x00000001406994F0
void* sub_00000001406B4530();   // 0x00000001406B4530
void* sub_000000014072BA60(void*, void*);   // 0x000000014072BA60
void* sub_000000014072C340(void*, void*);   // 0x000000014072C340
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void* String_140488540(void*);   // 0x0000000140F7FF10
void sub_0000000140F824A0(Object_140F824A0*);   // 0x0000000140F824A0
String_1400357E0* sub_0000000140F82550(String_1400357E0*, View_140488DA0 const*);   // 0x0000000140F82550
void* sub_0000000140FA8FC0(void*, char*);   // 0x0000000140FA8FC0
bool sub_0000000140FA90D0(char*);   // 0x0000000140FA90D0
void OnOpened(D2RLoadingStrc*);   // 0x00000001415B05C0
void* sub_00000001415C2970(void*, void*);   // 0x00000001415C2970
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
void sub_00000001415DE3C0(Handler_1406013D0*, int, StringView_1406013D0 const*);   // 0x00000001415DE3C0
bool sub_00000001415EF2B0(Object_1415EF2B0*);   // 0x00000001415EF2B0
unsigned char sub_0000000141979DA0(int, int);   // 0x0000000141979DA0
bool sub_000000014197B9F0();   // 0x000000014197B9F0
int sub_0000000142A47E70(Object_142A47E70*);   // 0x0000000142A47E70
int sub_00000001437763E0(unsigned char*, unsigned char*);   // 0x00000001437763E0
void* sub_0000000143C53690(void*);   // 0x0000000143C53690
bool sub_0000000143C64AB0(void*);   // 0x0000000143C64AB0
void* sub_0000000143C677E0(void*);   // 0x0000000143C677E0
void* sub_0000000143C67800(void*);   // 0x0000000143C67800
void* sub_0000000143C699B0(void*);   // 0x0000000143C699B0
void* sub_0000000143C9A5B0(void*);   // 0x0000000143C9A5B0
bool sub_0000000143D0D780(void*);   // 0x0000000143D0D780
void sub_0000000143ED2D70(void*);   // 0x0000000143ED2D70
void sub_0000000143ED5BA0(Object_143ED5BA0*);   // 0x0000000143ED5BA0
void sub_0000000143ED5D90(Object_143ED5D90_2*, unsigned char);   // 0x0000000143ED5D90

// 0x0000000143ED1950
float sub_0000000143ED1950(Object_143ED1950_7* pArg1)
{
    Object_143ED1950 tLocal1;
    sub_0000000140384020(&tLocal1);
    Object_143ED1950_1 tLocal2;
    String_140488540(&tLocal2);
    void* pLocal3 = 0;
    void* pLocal4 = 0;
    if (sub_0000000143C64AB0(&pLocal4))
    {
        pLocal3 = c_str(sub_0000000143C677E0(pLocal4));
        sub_0000000140F82550((String_1400357E0*)(&tLocal2), (View_140488DA0 const*)sub_0000000143C67800(pLocal4));
    }
    else
    {
        if (sub_0000000140336690())
        {
            Object_143ED1950_2 tLocal5;
            sub_0000000143C53690(&tLocal5);
            if (sub_0000000143D0D780(sub_0000000143C699B0(&tLocal5)))
            {
                pLocal3 = c_str(sub_0000000143C677E0(sub_0000000143C9A5B0(sub_0000000143C699B0(&tLocal5))));
            }
            sub_0000000140F824A0((Object_140F824A0*)(&tLocal5));
        }
    }
    void* pLocal6 = sub_00000001406994F0(pArg1, (void*)"GameNameText");
    if (pLocal6)
    {
        if (sub_0000000142A47E70((Object_142A47E70*)sub_0000000140451700()) && !g_000000014B842FC8 && pLocal3 && sub_0000000140FA90D0((char*)pLocal3))
        {
            Object_143ED1950_3 tLocal7;
            sub_00000001415C2970(&tLocal1, sub_0000000140FA8FC0(&tLocal7, (char*)pLocal3));
            sub_0000000140386350(&tLocal7);
            Object_143ED1950_4 tLocal8;
            ((sub_00000001403C03E0_Pair*)(&tLocal1))->Make(&tLocal8);
            sub_00000001415D8460((Object_1415D8460_1*)pLocal6, &tLocal8);
            void* pLocal9 = sub_000000014072BA60(pArg1, (void*)"GameNameTooltip");
            if (sub_00000001415EF2B0((Object_1415EF2B0*)pLocal6) && pLocal9)
            {
                sub_000000014072C340(pLocal9, &tLocal1);
            }
        }
        else
        {
            Object_143ED1950_5 tLocal10;
            from_c_str((Object_140384160*)(&tLocal10), StrGetStringByKey(Object_140384160((void*)"CensorGameNameAndPassword")));
            sub_00000001415D8460((Object_1415D8460_1*)pLocal6, &tLocal10);
        }
    }
    void* pLocal12;
    void* pLocal11;
    unsigned char nLocal13;
    if (sub_0000000142A47E70((Object_142A47E70*)sub_0000000140451700()) && (pLocal11 = c_str(&tLocal2), pLocal12 = c_str(&tLocal1), !sub_00000001437763E0((unsigned char*)pLocal12, (unsigned char*)pLocal11)) && !g_000000014B842FC8)
    {
        nLocal13 = 1;
    }
    else
    {
        nLocal13 = 0;
    }
    sub_0000000143ED5D90((Object_143ED5D90_2*)pArg1, nLocal13);
    sub_0000000143ED2D70(pArg1);
    void* pLocal14;
    if (sub_0000000140336690() && (pLocal14 = sub_00000001406B4530(), pLocal14))
    {
        unsigned char nLocal16;
        void* pLocal15 = Allocator_143E5C680(&nLocal16);
        void* pLocal17 = StrGetStringByKey(Object_140384160((void*)"FriendsList"));
        Object_143ED1950_6 tLocal18;
        String_143E5C680(&tLocal18, pLocal17, (unsigned long long)pLocal15);
        sub_00000001415DE3C0((Handler_1406013D0*)pLocal14, 10, (StringView_1406013D0 const*)(&tLocal18));
        FreeBuffer(*(Buffer*)(&tLocal18));
    }
    sub_0000000143ED5BA0((Object_143ED5BA0*)pArg1);
    pArg1->n260 = sub_0000000141979DA0(sub_0000000140367E00(), 1) && (E8)(unsigned char)sub_000000014197B9F0() != (E8)2 ? 1 : 0;
    OnOpened((D2RLoadingStrc*)pArg1);
    ((Inner_141472710*)(&tLocal2))->Inner_141472710::~Inner_141472710();
    return sub_0000000140386350(&tLocal1);
}
