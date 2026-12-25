// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Object_140349500;
struct Object_140349500_1;
struct Object_140349500_2;
struct Object_140349500_3;
struct Object_140349500_4;
struct Object_140349500_5;
struct Object_140349500_6;
struct Object_140349500_7;
struct Object_140349500_8;
struct Object_14035EF70;
struct Object_1419CFA70;
struct Setting_0000000140093760;
struct Object_140349500_8
{
    unsigned char n00;                      // 0x00
};
struct Object_140349500_7
{
    void* _unk0x00[6];
};
struct Object_140349500_6
{
    unsigned char n00;                      // 0x00
};
struct Object_140349500_5
{
    void* _unk0x00[5];
};
struct Object_140349500_4
{
    unsigned char n00;                      // 0x00
};
struct Object_140349500_3
{
    void* _unk0x00[5];
};
struct Object_140349500_2
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};
struct Object_140349500_1
{
    void* _unk0x00[2];
};
struct Object_140349500
{
    void* _unk0x00[2];
};
struct D2ClientGlobalsStrc
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xB41];
    unsigned char nB42;                     // 0xB42
};

extern char g_0000000145B96228[];   // 0x0000000145B96228
extern char g_0000000145B96250[];   // 0x0000000145B96250
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
bool sub_0000000140336690();   // 0x0000000140336690
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_0000000140349330();   // 0x0000000140349330
void sub_00000001403494C0();   // 0x00000001403494C0
void* sub_0000000140349840();   // 0x0000000140349840
void* sub_000000014034C2E0(void*, unsigned char);   // 0x000000014034C2E0
void* sub_000000014034C7A0(void*, unsigned char);   // 0x000000014034C7A0
void* sub_000000014034C8A0(void*, unsigned char);   // 0x000000014034C8A0
float sub_000000014035EF70(Object_14035EF70*);   // 0x000000014035EF70
void* sub_00000001403622E0(void*);   // 0x00000001403622E0
int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_00000001403AC7B0();   // 0x00000001403AC7B0
void sub_00000001403AC830();   // 0x00000001403AC830
void sub_000000014042C060();   // 0x000000014042C060
void sub_000000014042C170();   // 0x000000014042C170
void* sub_000000014042CFB0();   // 0x000000014042CFB0
void* sub_000000014042DE90();   // 0x000000014042DE90
void sub_00000001404511B0();   // 0x00000001404511B0
void* sub_0000000140451970();   // 0x0000000140451970
Setting_0000000140093760* sub_0000000140451B30();   // 0x0000000140451B30
void* sub_00000001404526C0();   // 0x00000001404526C0
void* sub_00000001404527B0();   // 0x00000001404527B0
void sub_000000014046E160();   // 0x000000014046E160
bool sub_0000000140481490();   // 0x0000000140481490
void* sub_0000000141998340();   // 0x0000000141998340
void sub_00000001419983E0(void*);   // 0x00000001419983E0
void sub_000000014199A3D0(void*);   // 0x000000014199A3D0
void sub_00000001419C57E0();   // 0x00000001419C57E0
bool sub_00000001419C66D0(void*, void*);   // 0x00000001419C66D0
bool sub_00000001419C6CA0();   // 0x00000001419C6CA0
void sub_00000001419CFA70(Object_1419CFA70*, void*);   // 0x00000001419CFA70
bool sub_00000001419D0650(void*, int);   // 0x00000001419D0650
void* Get();   // 0x00000001419D0F70
void Load();   // 0x00000001419D50A0
void sub_0000000142A47C40(void*, int);   // 0x0000000142A47C40
void sub_0000000142A48630(void*, int);   // 0x0000000142A48630
void LoadAndApplySettings();   // 0x0000000142A488C0
void sub_0000000142A48950();   // 0x0000000142A48950
void sub_0000000142A489D0(void*);   // 0x0000000142A489D0
void sub_0000000142A48A00(void*);   // 0x0000000142A48A00
void sub_000000014378FC30(void*);   // 0x000000014378FC30

// 0x0000000140349500
bool sUserLogin(Object_140349500_2* pArg1)
{
    Object_140349500 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145B96228, 1);
    sub_000000014199A3D0((void*)sub_00000001403494C0);
    void* pLocal2 = Get();
    Object_140349500_1 tLocal3;
    sub_000000014033A3B0(&tLocal3, g_0000000145B96250, 1);
    while (!sub_00000001419D0650(pLocal2, sub_0000000140367E00()))
    {
        sub_00000001419983E0(sub_0000000141998340());
        void* pLocal4 = sub_00000001403622E0((void*)1);
        sub_000000014378FC30(pLocal4);
    }
    sub_000000014033AAB0(&tLocal3);
    if (pArg1->n0C == sub_0000000140367E00())
    {
        Object_140349500_3 tLocal5;
        Object_140349500_3* pLocal6 = &tLocal5;
        Object_140349500_4 tLocal7 = {};
        Object_1419CFA70* pLocal8 = (Object_1419CFA70*)Get();
        void* pLocal9 = sub_000000014034C8A0(pLocal6, tLocal7.n00);
        sub_00000001419CFA70(pLocal8, pLocal9);
        sub_00000001419C57E0();
        int nLocal10 = 0;
        if (sub_00000001419C66D0((void*)"AssetTestMode", &nLocal10))
        {
            int nLocal11 = nLocal10;
            unsigned char* pLocal12 = &GetGlobalInitParams()->nB42;
            unsigned char nLocal13 = *pLocal12;
            *pLocal12 = (unsigned char)(nLocal13 | nLocal11);
        }
        LoadAndApplySettings();
        sub_000000014046E160();
        if (!sub_0000000140336690() && !sub_00000001419C6CA0())
        {
            sub_000000014042C060();
            sub_000000014042C170();
            sub_00000001404511B0();
            sub_0000000142A48950();
        }
        if (sub_0000000140481490())
        {
            Setting_0000000140093760* pLocal14 = sub_0000000140451B30();
            sub_0000000142A47C40(pLocal14, 1);
            void* pLocal15 = sub_0000000140451970();
            sub_0000000142A47C40(pLocal15, 3);
            void* pLocal16 = sub_00000001404526C0();
            sub_0000000142A47C40(pLocal16, 0);
            void* pLocal17 = sub_00000001404527B0();
            sub_0000000142A47C40(pLocal17, 0);
            void* pLocal18 = sub_000000014042DE90();
            sub_0000000142A47C40(pLocal18, 60);
        }
        if (GetGlobalInitParams()->n00)
        {
            void* pLocal19 = sub_000000014042CFB0();
            sub_0000000142A48630(pLocal19, 0);
            GetGlobalInitParams()->n00 = 0;
        }
        sub_0000000140349330();
        Object_140349500_5 tLocal20;
        Object_140349500_5* pLocal21 = &tLocal20;
        Object_140349500_6 tLocal22 = {};
        sub_0000000142A489D0(sub_000000014034C7A0(pLocal21, tLocal22.n00));
        Object_140349500_7 tLocal23;
        Object_140349500_7* pLocal24 = &tLocal23;
        Object_140349500_8 tLocal25 = {};
        sub_0000000142A48A00(sub_000000014034C2E0(pLocal24, tLocal25.n00));
        sub_000000014035EF70((Object_14035EF70*)sub_0000000140349840());
        if (!sub_00000001403AC7B0())
        {
            Load();
            sub_00000001403AC830();
        }
    }
    bool bLocal26 = true;
    sub_000000014033AAB0(&tLocal1);
    return bLocal26;
}
