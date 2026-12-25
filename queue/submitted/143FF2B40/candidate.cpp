// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Object_140355A80;
struct Object_140355A80_3;
struct Object_140355A80_4;
struct Object_140356B90;
struct Object_140384160;
struct Object_142A29E00;
struct Object_142A2A260;
struct Object_143FF3080;
struct Registry_1409A3300;
struct Object_143FF2B40;
struct Object_143FF2B40_1;
struct Object_143FF2B40_2;
struct Object_143FF2B40_3;
struct Object_143FF2B40_4;
struct Object_143FF2B40_5;
struct Object_143FF2B40_6;
struct Object_143FF2B40_7;
struct Object_143FF2B40_8;
struct Object_143FF2B40_9;
struct Object_143FF2B40_10;
struct Object_143FF2B40
{
    void* _unk0x00[18];
};
struct Object_143FF2B40_1
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct Object_143FF2B40_2
{
    long long _unk0x00[17];
};
struct Object_143FF2B40_3
{
    void* _unk0x00[18];
};
struct Object_143FF2B40_4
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
struct Object_143FF2B40_5
{
    void* _unk0x00[18];
};
struct Object_143FF2B40_6
{
    void* _unk0x00[36];
};
struct Object_143FF2B40_7
{
    void* _unk0x00[3];
};
struct Object_143FF2B40_8
{
    void* _unk0x00[8];
};
#pragma pack(push, 1)
struct Object_143FF2B40_9
{
    char _unk0x00[0x21];
    unsigned char n21;                  // 0x21
    char _unk0x22[0x17];
    int n39;                            // 0x39
    char _unk0x3D[0x993];
    unsigned short n9D0;                // 0x9D0
};
#pragma pack(pop)
struct Object_143FF2B40_10
{
    char _unk0x00[0x2A0];
    unsigned char n2A0;                 // 0x2A0
    unsigned char n2A1;                 // 0x2A1
};

extern char g_00000001489E0047[];   // 0x00000001489E0047
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140345910(void*);   // 0x0000000140345910
void* sub_0000000140355A80(Object_140355A80*, Object_140355A80_3*, Object_140355A80_4*);   // 0x0000000140355A80
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void* sub_000000014040D2A0(void*, void*);   // 0x000000014040D2A0
int sub_0000000140451140(void*, void*, ...);   // 0x0000000140451140
void* sub_0000000140699710(void*);   // 0x0000000140699710
void* sub_000000014082CE60(void*, void*);   // 0x000000014082CE60
void* sub_00000001408F4AF0(void*);   // 0x00000001408F4AF0
void sub_0000000140FFC670(int, void*, unsigned short);   // 0x0000000140FFC670
void sub_0000000140FFC7C0();   // 0x0000000140FFC7C0
namespace UISystem { 
void Broadcast(void*);   // 0x000000014158E890
}
void sub_00000001415F1B70(void*, void*);   // 0x00000001415F1B70
void sub_0000000141603830(void*, void*);   // 0x0000000141603830
void* sub_0000000141973410(void*);   // 0x0000000141973410
bool sub_00000001419C5EE0(void*, void*);   // 0x00000001419C5EE0
void* sub_0000000142A29E00(Object_142A2A260*, Object_142A29E00*);   // 0x0000000142A29E00
void* sub_0000000142A2B4C0(void*, void*, unsigned char);   // 0x0000000142A2B4C0
void bcStrCopy(Registry_1409A3300*, int, void*);   // 0x0000000143776A30
void sub_0000000143FF3080(Object_143FF3080*);   // 0x0000000143FF3080
void sub_0000000143FF3AF0(void*, void*);   // 0x0000000143FF3AF0

// 0x0000000143FF2B40
void sub_0000000143FF2B40(Object_143FF2B40_10* pArg1, Object_143FF2B40_1* pArg2)
{
    void* pLocal1 = pArg2;
    Object_143FF2B40 tLocal2;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680_Arg(&tLocal2, (void*)"FrontEndNavigation", (void*)18)))
    {
        switch ((long long)sub_0000000140699710(&pArg2->n88))
        {
            Object_143FF2B40_4 tLocal4;
        case -2262956924125850830:
        {
            sub_0000000140FFC7C0();
                Object_143FF2B40_3 tLocal3;
            *(Object_143FF2B40_2*)(&tLocal4.n10) = *(Object_143FF2B40_2*)sub_000000014035B680_Arg(&tLocal3, (void*)"ClosePanel", (void*)10);
                Object_143FF2B40_5 tLocal5;
            *(Object_143FF2B40_2*)(&tLocal4.n98) = *(Object_143FF2B40_2*)sub_000000014035B680_Arg(&tLocal5, (void*)"PanelManager", (void*)12);
            *(Object_143FF2B40_2*)(&tLocal4.n120) = *(Object_143FF2B40_2*)(&tLocal4.n10);
            *(Object_143FF2B40_2*)(&tLocal4.n1B0) = *(Object_143FF2B40_2*)(&tLocal4.n98);
                Object_143FF2B40_6 tLocal7;
            void* pLocal6 = sub_0000000140355A80((Object_140355A80*)(&tLocal7), (Object_140355A80_3*)(&tLocal4.n1B0), (Object_140355A80_4*)(&tLocal4.n120));
            UISystem::Broadcast(sub_0000000140390D80(pLocal6, (void*)"JoinGameModal"));
            sub_0000000140356B90((Object_140356B90*)(&tLocal7));
            break;
        }
        case -8757468523567239573:
        {
            void* pLocal8 = sub_000000014082CE60(pArg1, (void*)"InputText");
            if (pLocal8)
            {
                Object_143FF2B40_9* pLocal9 = (Object_143FF2B40_9*)GetGlobalInitParams();
                void* pLocal10 = sub_000000014033DC20(sub_00000001408F4AF0(pLocal8));
                    unsigned char aLocal11[1024];
                bcStrCopy((Registry_1409A3300*)aLocal11, 256, pLocal10);
                if (!(char)aLocal11[0])
                {
                    return;
                }
                    int nLocal12;
                    int nLocal14;
                    int nLocal13;
                    int nLocal15;
                if (sub_0000000140451140(aLocal11, (void*)"%d.%d.%d.%d", &nLocal12, &nLocal13, &nLocal14, &nLocal15) != 4)
                {
                        Object_143FF2B40_7 tLocal16;
                    sub_0000000142A2B4C0(&tLocal16, aLocal11, 0);
                        Object_143FF2B40_8 tLocal18;
                    void* pLocal17 = sub_0000000141973410(sub_0000000142A29E00((Object_142A2A260*)(&tLocal18), (Object_142A29E00*)(&tLocal16)));
                    if (pLocal17)
                    {
                        sub_000000014040D2A0(aLocal11, pLocal17);
                    }
                    else
                    {
                        from_c_str((Object_140384160*)(&tLocal4), g_00000001489E0047);
                        sub_0000000141603830(pLocal8, &tLocal4);
                        sub_0000000140345910(&tLocal16);
                        return;
                    }
                    sub_0000000140345910(&tLocal16);
                }
                sub_00000001419C5EE0((void*)"LastTcpIp", aLocal11);
                sub_0000000143FF3AF0(&pLocal9->n21, aLocal11);
                pLocal9->n9D0 = 0xFA0;
                pLocal9->n39 = 8;
                pArg1->n2A0 = 1;
                pArg1->n2A1 = 0;
                sub_0000000143FF3080((Object_143FF3080*)pArg1);
                sub_0000000140FFC670(0, aLocal11, 0xFA0);
            }
        }
        }
    }
    sub_00000001415F1B70(pArg1, pArg2);
}
