// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct D2UnitStrc;
struct Object_140384160;
struct Object_1404AAC00;
struct Object_1404AAC70;
struct Object_1404AAC70_1;
struct Object_14055F7C0;
struct UNIT;
struct Unk_14010F420_UI;
struct Object_140550480;
struct Object_140550480_1;
struct Object_140550480_2;
struct Object_140550480_3;
struct Object_140550480_4;
struct Object_140550480_5;
struct Object_140550480_6;
struct Object_140550480_7;
struct Object_140550480
{
    void* _unk0x00[2];
};
struct Object_140550480_1
{
    void* _unk0x00[2];
};
struct Object_140550480_2
{
    void* _unk0x00[2];
};
struct Object_140550480_3
{
    void* _unk0x00[2];
};
struct Object_140550480_4
{
    void* _unk0x00[6];
};
struct Object_140550480_5
{
    void* _unk0x00[2];
};
struct Object_140550480_6
{
    long long _unk0x00[5];
};
struct Object_140550480_7
{
    int n00;                            // 0x00
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336790();   // 0x0000000140336790
int sub_0000000140367E00();   // 0x0000000140367E00
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
void sub_00000001404035E0(int, unsigned char);   // 0x00000001404035E0
bool sub_000000014040C970(void*, void*);   // 0x000000014040C970
void sub_0000000140482AE0(unsigned char, int, int, int, int, int, int, int, int, void*, void*, void*);   // 0x0000000140482AE0
void* sub_00000001404A9F60(void*, void*, void*);   // 0x00000001404A9F60
void* sub_00000001404AAC00(Object_1404AAC00*);   // 0x00000001404AAC00
void* sub_00000001404AAC70(Object_1404AAC70*, Object_1404AAC70_1*);   // 0x00000001404AAC70
bool sub_00000001404D0430();   // 0x00000001404D0430
bool sub_0000000140550380(UNIT*, int);   // 0x0000000140550380
void sub_00000001405537A0();   // 0x00000001405537A0
void* sub_000000014055F7C0(Object_14055F7C0*);   // 0x000000014055F7C0
void* sub_0000000140601530(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
int sub_000000014064FF10(void*);   // 0x000000014064FF10
bool sub_0000000140650470(UNIT*);   // 0x0000000140650470
void sub_0000000140650900(D2UnitStrc*);   // 0x0000000140650900
bool sub_0000000140746480();   // 0x0000000140746480
void sub_0000000140751CD0(void*);   // 0x0000000140751CD0
void* sub_0000000140923BE0(unsigned char, UNIT*);   // 0x0000000140923BE0
bool sub_0000000140923CC0(void*);   // 0x0000000140923CC0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int sub_00000001409F7610(void*);   // 0x00000001409F7610
// iblis: differs structs passed by value are written the way the compiler passes them
int sub_0000000140A41D30(UNIT*);   // 0x0000000140A41D30
unsigned char sub_0000000140A43D20(UNIT*);   // 0x0000000140A43D20
int sub_0000000140A457A0(UNIT*);   // 0x0000000140A457A0
void* StrGetStringByKey(void*);   // 0x0000000140F44630
namespace UISystem { 
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
}
void* sub_00000001415BA5F0();   // 0x00000001415BA5F0
void sub_00000001415BA7C0(Object_14055F7C0*, void*, int, unsigned char, int*, void*, void*, void*, void*, unsigned char);   // 0x00000001415BA7C0
// iblis: differs the caller passes 1 byte

// 0x0000000140550480
void sub_0000000140550480(void* pArg1, int nArg2)
{
    if (sub_0000000140550380((UNIT*)pArg1, nArg2))
    {
        unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
        void* pLocal2 = sub_0000000140923BE0(nLocal1, (UNIT*)pArg1);
        if (sub_0000000140A457A0((UNIT*)pArg1) && pLocal2 && sub_00000001404D0430())
        {
            if (sub_0000000140650470((UNIT*)pArg1))
            {
                sub_0000000140650900((D2UnitStrc*)pArg1);
                sub_0000000140601530(sub_000000014064FF10(pArg1), 0, 0, 0, 0);
            }
            if ((sub_0000000140A41D30((UNIT*)pArg1) == 0x20646B62 || sub_0000000140A41D30((UNIT*)pArg1) == 0x20736B62) && nArg2 & 2)
            {
                if (sub_0000000140336790())
                {
                    if (!sub_00000001404032B0(15))
                    {
                        unsigned char nLocal3 = sub_00000001404032B0(24);
                        void* pLocal4;
                        int nLocal5;
                        if (!nLocal3 && (pLocal4 = UISystem::GetPropertyStore(), !sub_000000014040C970(pLocal4, (void*)0x5C084B9ABBD8DF60ULL)))
                        {
                            nLocal5 = 0;
                        }
                        else
                        {
                            nLocal5 = 1;
                        }
                        nLocal3 = *(unsigned char*)((char*)&nLocal5 + 0);
                        void* pLocal6 = UISystem::GetPropertyStore();
                        unsigned char nLocal7 = 0;
                        sub_00000001404A9F60(pLocal6, (void*)0x5C084B9ABBD8DF60ULL, &nLocal7);
                        sub_00000001404035E0(25, 0);
                        sub_00000001405537A0();
                        if (nLocal3)
                        {
                            void* pLocal8 = UISystem::GetPropertyStore();
                            unsigned char nLocal9 = 1;
                            sub_00000001404A9F60(pLocal8, (void*)0x5C084B9ABBD8DF60ULL, &nLocal9);
                        }
                        sub_0000000140751CD0(pArg1);
                    }
                }
                else
                {
                    sub_0000000140751CD0(pArg1);
                }
            }
            else
            {
                if (sub_0000000140A41D30((UNIT*)pArg1) == 0x20786F62 && nArg2 & 2)
                {
                    unsigned char nLocal10 = sub_00000001404032B0(24);
                    if (sub_0000000140336790())
                    {
                        void* pLocal11;
                        int nLocal12;
                        if (!nLocal10 && (pLocal11 = UISystem::GetPropertyStore(), !sub_000000014040C970(pLocal11, (void*)0x5C084B9ABBD8DF60ULL)))
                        {
                            nLocal12 = 0;
                        }
                        else
                        {
                            nLocal12 = 1;
                        }
                        nLocal10 = *(unsigned char*)((char*)&nLocal12 + 0);
                        void* pLocal13 = UISystem::GetPropertyStore();
                        unsigned char nLocal14 = 0;
                        sub_00000001404A9F60(pLocal13, (void*)0x5C084B9ABBD8DF60ULL, &nLocal14);
                        sub_00000001404035E0(15, 0);
                    }
                    if (nLocal10)
                    {
                        void* pLocal15 = UISystem::GetPropertyStore();
                        unsigned char nLocal16 = 1;
                        sub_00000001404A9F60(pLocal15, (void*)0x5C084B9ABBD8DF60ULL, &nLocal16);
                    }
                }
                if (sub_00000001404032B0(24) && sub_0000000140A43D20((UNIT*)pArg1) == 4 && sub_0000000140746480())
                {
                    void* pLocal17 = sub_00000001415BA5F0();
                    Object_140550480 tLocal19;
                    void* pLocal18 = &tLocal19;
                    void* pLocal20 = sub_00000001404AAC00((Object_1404AAC00*)pLocal18);
                    Object_140550480_1 tLocal22;
                    void* pLocal21 = &tLocal22;
                    void* pLocal23 = sub_00000001404AAC00((Object_1404AAC00*)pLocal21);
                    Object_140550480_2 tLocal25;
                    void* pLocal24 = &tLocal25;
                    void* pLocal26 = sub_00000001404AAC00((Object_1404AAC00*)pLocal24);
                    Object_140550480_3 tLocal28;
                    void* pLocal27 = &tLocal28;
                    void* pLocal29 = sub_00000001404AAC00((Object_1404AAC00*)pLocal27);
                    Object_140550480_4 tLocal31;
                    void* pLocal30 = &tLocal31;
                    void* pLocal32 = sub_00000001404AAC70((Object_1404AAC70*)pLocal30, (Object_1404AAC70_1*)sub_000000014055F7C0((Object_14055F7C0*)pLocal17));
                    unsigned char nLocal34;
                    void* pLocal33 = sub_0000000140335370(&nLocal34);
                    Object_140550480_5 tLocal36;
                    void* pLocal35 = &tLocal36;
                    void* pLocal37 = StrGetStringByKey(from_c_str((Object_140384160*)pLocal35, (void*)"SharedStashCantUseItem"));
                    Object_140550480_6 tLocal38;
                    sub_00000001403353E0(&tLocal38, pLocal37, (unsigned long long)pLocal33);
                    sub_00000001415BA7C0((Object_14055F7C0*)pLocal17, &tLocal38, 1, 0, (int*)pLocal32, pLocal29, pLocal26, pLocal23, pLocal20, 0);
                    FreeBuffer(*(Buffer*)(&tLocal38));
                    sub_0000000140601530(3, 0, 0, 0, 0);
                }
                else
                {
                    Object_140550480_7 tLocal41 = {};
                    int nLocal39 = sub_00000001409F7610(pArg1);
                    int nLocal40 = tLocal41.n00;
                    int nLocal42 = nLocal40;
                    int nLocal43 = nLocal42;
                    int nLocal44 = nLocal43;
                    int nLocal45 = UnitGetIdEx(sub_000000014039CEC0(sub_0000000140367E00()), "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x49E);
                    int nLocal46 = nLocal39;
                    int nLocal47 = nLocal46;
                    int nLocal48 = nLocal47;
                    int nLocal49 = nLocal48;
                    int nLocal50 = sub_0000000140A43D20((UNIT*)pArg1);
                    int nLocal51 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventoryItemManager.cpp", 0x49D);
                    unsigned char nLocal52 = (unsigned char)sub_0000000140923CC0(pArg1);
                    sub_0000000140482AE0(nLocal52, nLocal51, 0, nLocal50, nLocal49, nLocal45, 0, 255, nLocal44, 0, 0, 0);
                    sub_0000000140650900((D2UnitStrc*)pArg1);
                    sub_0000000140601530(sub_000000014064FF10(pArg1), 0, 0, 0, 0);
                }
            }
        }
        return;
    }
    sub_0000000140601530(3, 0, 0, 0, 0);
}
