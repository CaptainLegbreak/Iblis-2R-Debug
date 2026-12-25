// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct D2ItemsTxt;
struct Object_14033E540;
struct Object_140384160;
struct Object_14038FF10;
struct Object_14055F7C0;
struct Object_140735120;
struct Object_14088DC80_2;
struct Object_14088DC80_3;
struct Object_1408B18E0;
struct Object_1408F2D70;
struct Object_1415F27A0_2;
struct Object_1415F28C0_1;
struct UNIT;
struct Unk_14010F420_UI;
struct Object_14088EAF0;
struct Object_14088EAF0_1;
struct Object_14088EAF0_2;
struct Object_14088EAF0_3;
struct Object_14088EAF0_4;
struct Object_14088EAF0_5;
struct Object_14088EAF0_6;
struct Object_14088EAF0_7;
struct Object_14088EAF0_8;
struct Object_14088EAF0_9;
struct Object_14088EAF0_10;
struct Object_14088EAF0_11;
struct Object_14088EAF0_12;
struct Object_14088EAF0_13;
struct Object_14088EAF0_14;
struct Object_14088EAF0_15;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_14088EAF0
{
    long long _unk0x00[130];
};
struct Object_14088EAF0_1
{
    long long _unk0x00[128];
};
struct Object_14088EAF0_2
{
    long long _unk0x00[5];
};
struct Object_14088EAF0_3
{
    long long _unk0x00[5];
};
struct Object_14088EAF0_4
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_14088EAF0_5
{
    long long _unk0x00[5];
};
struct Object_14088EAF0_6
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_14088EAF0_7
{
    long long _unk0x00[5];
};
struct Object_14088EAF0_8
{
    long long _unk0x00[5];
};
struct Object_14088EAF0_9
{
    long long _unk0x00[5];
};
struct Object_14088EAF0_10
{
    long long _unk0x00[5];
};
struct Object_14088EAF0_11
{
    long long _unk0x00[5];
};
struct Object_14088EAF0_12
{
    long long _unk0x00[5];
};
struct Object_14088EAF0_13
{
    long long _unk0x00[5];
};
struct Object_14088EAF0_14
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};
struct Object_14088EAF0_15
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
};

extern void* g_0000000145C83470;   // 0x0000000145C83470
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033D8E0(void*, void*);   // 0x000000014033D8E0
void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014033E540(Object_14033E540*, void*, void*);   // 0x000000014033E540
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
bool sub_000000014034CF20(void*, void*);   // 0x000000014034CF20
float sub_0000000140356AD0(void*);   // 0x0000000140356AD0
void* sub_0000000140363840(void*);   // 0x0000000140363840
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* substr(void*, void*, void*, void*);   // 0x000000014039A230
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
bool sub_000000014040C970(void*, void*);   // 0x000000014040C970
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void sub_00000001404CE460(void*, void*);   // 0x00000001404CE460
void* sub_000000014055F7C0(Object_14055F7C0*);   // 0x000000014055F7C0
void* sub_0000000140735120(Object_140735120*);   // 0x0000000140735120
void* sub_000000014088DC80(Object_14088DC80_2*, Object_14088DC80_3*);   // 0x000000014088DC80
void* sub_0000000140892410(void*);   // 0x0000000140892410
int sub_00000001408B18E0(UNIT*, Object_1408B18E0*, int);   // 0x00000001408B18E0
void sub_00000001408F2D70(Object_1408F2D70*, void*, void*);   // 0x00000001408F2D70
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_0000000140A3F7E0(UNIT*);   // 0x0000000140A3F7E0
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
bool GetRenderingToHD();   // 0x000000014158F0B0
namespace UISystem { 
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
}
void* sub_00000001415BA5F0();   // 0x00000001415BA5F0
void sub_00000001415F27A0(unsigned char, void*, Object_1415F27A0_2*);   // 0x00000001415F27A0
void* sub_00000001415F28C0(void*, Object_1415F28C0_1*);   // 0x00000001415F28C0
bool sub_0000000143C63550(int*);   // 0x0000000143C63550
void sub_0000000143C63680(void*, void*);   // 0x0000000143C63680

// 0x000000014088EAF0
unsigned char sub_000000014088EAF0(void* pArg1)
{
    unsigned char nLocal1 = 0;
    void* pLocal2 = sub_0000000140892410((void*)"ChatPanel");
    void* pLocal3 = UISystem::GetPropertyStore();
    unsigned char nLocal4 = (unsigned char)sub_000000014040C970(pLocal3, (void*)0x182055E62062653ULL);
    if (((pLocal2 && sub_000000014038FF10((Object_14038FF10*)pLocal2)) || nLocal4) && sub_0000000143C63550((int*)sub_000000014055F7C0((Object_14055F7C0*)sub_00000001415BA5F0())) && GetRenderingToHD())
    {
        void* pLocal5 = sub_000000014088DC80((Object_14088DC80_2*)pArg1, 0);
        if (pLocal5)
        {
            unsigned char nLocal6 = UnitGetGameVersion((UNIT const*)pLocal5);
            Object_14088EAF0 tLocal7;
            sub_0000000140735120((Object_140735120*)(&tLocal7));
            sub_00000001415F27A0(nLocal6, pLocal5, (Object_1415F27A0_2*)(&tLocal7));
            Object_14088EAF0_1 tLocal8 = {};
            sub_00000001404CE460(pLocal5, &tLocal8);
            Object_14088EAF0_2 tLocal9;
            unsigned char nLocal10;
            String_143E5C680(&tLocal9, &tLocal8, (unsigned long long)Allocator_143E5C680(&nLocal10));
            Object_14088EAF0_4* pLocal11 = (Object_14088EAF0_4*)sub_000000014033E540((Object_14033E540*)(&tLocal9), (void*)"\n", 0);
            if (pLocal11 != (void*)-1 && pLocal11 != (void*)((char*)sub_000000014033EFC0(&tLocal9) - 1))
            {
                Object_14088EAF0_3 tLocal12;
                String_000000014005D040(&tLocal9, substr(&tLocal9, &tLocal12, &pLocal11->n01, (void*)0xFFFFFFFFFFFFFFFFULL));
                FreeBuffer(*(Buffer*)(&tLocal12));
            }
            unsigned char nLocal14;
            void* pLocal13 = Allocator_143E5C680(&nLocal14);
            void* pLocal15 = StrGetStringByKey(Object_140384160((void*)"colorcode"));
            Object_14088EAF0_5 tLocal16;
            String_143E5C680(&tLocal16, pLocal15, (unsigned long long)pLocal13);
            unsigned long long nLocal17 = (unsigned long long)(&((Object_14088EAF0_6*)sub_000000014033EFC0(&tLocal16))->n01);
            sub_000000014033D8E0(&tLocal16, (void*)"%c");
            Object_14088EAF0_7 tLocal18;
            InlineString16(&tLocal18);
            Object_14088EAF0_8 tLocal20;
            void* pLocal19 = substr(&tLocal16, &tLocal20, 0, (void*)2);
            Object_14088EAF0_9 tLocal22;
            void* pLocal21 = substr(&tLocal9, &tLocal22, 0, (void*)2);
            unsigned char nLocal23 = (unsigned char)sub_000000014034CF20(pLocal21, pLocal19);
            FreeBuffer(*(Buffer*)(&tLocal22));
            FreeBuffer(*(Buffer*)(&tLocal20));
            if (nLocal23)
            {
                Object_14088EAF0_10 tLocal24;
                String_000000014005D040(&tLocal18, substr(&tLocal9, &tLocal24, 0, (void*)nLocal17));
                FreeBuffer(*(Buffer*)(&tLocal24));
            }
            else
            {
                int nLocal25 = sub_0000000140A3F7E0((UNIT*)pLocal5);
                void* pLocal26 = DataTables_GetItemsTxt(nLocal6, UnitGetClassEx((UNIT*)pLocal5, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemWidget.cpp", 608));
                int nLocal27 = sub_00000001408B18E0((UNIT*)pLocal5, (Object_1408B18E0*)pLocal26, nLocal25) + 48;
                void* pLocal28 = c_str(&tLocal16);
                sub_00000001404109E0(&tLocal18, pLocal28, nLocal27);
            }
            Object_14088EAF0_11 tLocal29;
            InlineString16(&tLocal29);
            sub_00000001404109E0(&tLocal29, c_str(&tLocal16), 48);
            Object_14088EAF0_12 tLocal30;
            InlineString16(&tLocal30);
            void* pLocal31 = c_str(&tLocal29);
            void* pLocal32 = c_str(&tLocal9);
            void* pLocal33 = c_str(&tLocal18);
            sub_000000014033DA40(&tLocal30, (void*)"%s[%s]%s", pLocal33, pLocal32, pLocal31);
            if (nLocal4)
            {
                Object_14088EAF0_13 tLocal34;
                sub_00000001415F28C0(&tLocal34, (Object_1415F28C0_1*)(&tLocal7));
                void* pLocal35 = c_str(&tLocal34);
                void* pLocal36 = &((Object_14088EAF0_14*)sub_0000000140363840(&tLocal9))->n02;
                void* pLocal37 = g_0000000145C83470;
                sub_000000014033DA40(&tLocal30, (void*)"%s%d.%d.%s", pLocal37, 0, pLocal36, pLocal35);
                Object_14088EAF0_15 tLocal38;
                tLocal38.n00 = 4;
                unsigned char nLocal39;
                String_143E5C680(&tLocal38.n08, (void const*)"World Chat", (unsigned long long)Allocator_143E5C680(&nLocal39));
                sub_0000000143C63680(&tLocal38, &tLocal30);
                sub_0000000140356AD0(&tLocal38);
                FreeBuffer(*(Buffer*)(&tLocal34));
            }
            else
            {
                sub_00000001408F2D70((Object_1408F2D70*)pLocal2, &tLocal30, &tLocal7);
            }
            nLocal1 = 1;
            FreeBuffer(*(Buffer*)(&tLocal30));
            FreeBuffer(*(Buffer*)(&tLocal29));
            FreeBuffer(*(Buffer*)(&tLocal18));
            FreeBuffer(*(Buffer*)(&tLocal16));
            FreeBuffer(*(Buffer*)(&tLocal9));
        }
    }
    return (unsigned char)nLocal1;
}
