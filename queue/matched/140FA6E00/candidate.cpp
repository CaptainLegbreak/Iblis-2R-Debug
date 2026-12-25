// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct D2UIWidgetStrc;
struct Handler_1406013D0;
struct Object_140355A80;
struct Object_140355A80_3;
struct Object_140355A80_4;
struct Object_140356B90;
struct Object_14038FF10;
struct StringView_1406013D0;
struct Object_140FA6E00;
struct Object_140FA6E00_1;
struct Object_140FA6E00_2;
struct Object_140FA6E00_3;
struct Object_140FA6E00_4;
struct Object_140FA6E00_5;
struct Object_140FA6E00_6;
struct Object_140FA6E00
{
    void* _unk0x00[2];
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[16];
    unsigned char n98;                  // 0x98
    unsigned char _unk0x99;
    unsigned short _unk0x9A;
    int _unk0x9C;
    void* _unk0xA0[16];
    unsigned char n120;                 // 0x120
    unsigned char _unk0x121;
    unsigned short _unk0x122;
    int _unk0x124;
    void* _unk0x128[17];
    unsigned char n1B0;                 // 0x1B0
    unsigned char _unk0x1B1;
    unsigned short _unk0x1B2;
    int _unk0x1B4;
    void* _unk0x1B8[17];
};
struct Object_140FA6E00_1
{
    long long _unk0x00[6];
};
struct Object_140FA6E00_2
{
    long long _unk0x00[17];
};
struct Object_140FA6E00_3
{
    long long _unk0x00[18];
};
struct Object_140FA6E00_4
{
    long long _unk0x00[18];
};
struct Object_140FA6E00_5
{
    long long _unk0x00[36];
};
struct Object_140FA6E00_6
{
    char _unk0x00[0x1710];
    int n1710;                          // 0x1710
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140355A80(Object_140355A80*, Object_140355A80_3*, Object_140355A80_4*);   // 0x0000000140355A80
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
namespace blz { namespace string { 
void* from_c_str(void*, void*);   // 0x0000000140384160
// iblis: differs the object is seen here through a placeholder type of this unit
}}
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* StrGetStringByKey(void*);   // 0x0000000140F44630
void* sub_0000000140FAA920(void*);   // 0x0000000140FAA920
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000140FAAC70(void*);   // 0x0000000140FAAC70
namespace UISystem { 
void Broadcast(void*);   // 0x000000014158E890
}
namespace UISystem { 
void* GetPanel(void*);   // 0x000000014158F760
}
void OnClosed(void*);   // 0x00000001415B0680
void sub_00000001415B5F80(D2UIWidgetStrc*);   // 0x00000001415B5F80
void sub_00000001415DE3C0(Handler_1406013D0*, int, StringView_1406013D0 const*);   // 0x00000001415DE3C0
void sub_00000001415DE6A0(void*, int);   // 0x00000001415DE6A0
void sub_0000000143C646F0();   // 0x0000000143C646F0

// 0x0000000140FA6E00
void sub_0000000140FA6E00(Object_140FA6E00_6* pArg1)
{
    void* pLocal1 = sub_0000000140FAAC70(pArg1);
    Object_140FA6E00 tLocal5;
    if (pLocal1)
    {
        unsigned char nLocal3;
        void* pLocal2 = sub_0000000140335370(&nLocal3);
        void* pLocal4 = &tLocal5;
        void* pLocal6 = StrGetStringByKey(blz::string::from_c_str(pLocal4, (void*)"ControllerPromptSelectCharacter"));
        Object_140FA6E00_1 tLocal7;
        sub_00000001403353E0(&tLocal7, pLocal6, (unsigned long long)pLocal2);
        sub_00000001415DE3C0((Handler_1406013D0*)pLocal1, 0, (StringView_1406013D0 const*)(&tLocal7));
        FreeBuffer(*(Buffer*)(&tLocal7));
        sub_00000001415DE6A0(pLocal1, 1);
        sub_00000001415DE6A0(pLocal1, 2);
        sub_00000001415DE6A0(pLocal1, 9);
    }
    Object_140FA6E00_3 tLocal8;
    *(Object_140FA6E00_2*)(&tLocal5.n10) = *(Object_140FA6E00_2*)sub_000000014035B680_Arg(&tLocal8, (void*)"ClosedPlaySubPanel", (void*)18);
    Object_140FA6E00_4 tLocal9;
    *(Object_140FA6E00_2*)(&tLocal5.n98) = *(Object_140FA6E00_2*)sub_000000014035B680_Arg(&tLocal9, (void*)"ConsoleLobby", (void*)12);
    *(Object_140FA6E00_2*)(&tLocal5.n120) = *(Object_140FA6E00_2*)(&tLocal5.n10);
    *(Object_140FA6E00_2*)(&tLocal5.n1B0) = *(Object_140FA6E00_2*)(&tLocal5.n98);
    Object_140FA6E00_5 tLocal10;
    UISystem::Broadcast(sub_0000000140355A80((Object_140355A80*)(&tLocal10), (Object_140355A80_3*)(&tLocal5.n1B0), (Object_140355A80_4*)(&tLocal5.n120)));
    sub_0000000140356B90((Object_140356B90*)(&tLocal10));
    void* pLocal11 = UISystem::GetPanel((void*)"PlayPanel");
    if (pLocal11 && sub_000000014038FF10((Object_14038FF10*)pLocal11))
    {
        sub_00000001415B5F80((D2UIWidgetStrc*)pLocal11);
    }
    sub_0000000143C646F0();
    sub_0000000140FAA920(pArg1);
    pArg1->n1710 = -1;
    OnClosed(pArg1);
}
