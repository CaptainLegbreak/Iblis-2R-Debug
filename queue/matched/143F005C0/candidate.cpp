// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_140355A80;
struct Object_140355B70;
struct Object_140356B90;
struct Object_140384160;
struct Object_14158E890_2;
struct Object_143EDCC90;
struct Object_143EDE720_1;
struct Setting_14042D110;
struct Widget;
struct Object_143F005C0;
struct Object_143F005C0_1;
struct Object_143F005C0_2;
struct Object_143F005C0_3;
struct Object_143F005C0_4;
struct Object_143F005C0_5;
struct Object_143F005C0_6;
struct Object_143F005C0_7;
struct Object_143F005C0_8;
struct Object_143F005C0_9;
struct Object_143F005C0_10;
struct Object_143F005C0_11;
struct Object_143F005C0_12;
struct Object_143F005C0_13;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_143F005C0
{
    void* _unk0x00[17];
};
struct Object_143F005C0_1 : Object_143F005C0
{
    char _more[8];
};
struct Object_143F005C0_2
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct Object_143F005C0_3
{
    long long _unk0x00[36];
};
struct Object_143F005C0_4
{
    long long _unk0x00[36];
};
struct Object_143F005C0_5
{
    long long _unk0x00[36];
};
struct Object_143F005C0_6
{
    long long _unk0x00[36];
};
struct Object_143F005C0_7
{
    char _unk0x00[0x180];
    unsigned char n180;                 // 0x180
    char _unk0x181[0x17];
    unsigned char n198;                 // 0x198
    char _unk0x199[0x37];
    unsigned char n1D0;                 // 0x1D0
};
struct Object_143F005C0_8
{
    void* _unk0x00[3];
};
struct Object_143F005C0_9
{
    void* _unk0x00[3];
};
struct Object_143F005C0_10
{
    long long _unk0x00[7];
};
struct Object_143F005C0_11
{
    long long _unk0x00[5];
};
struct Object_143F005C0_12
{
    long long _unk0x00[18];
};
struct Object_143F005C0_13
{
    void* p00;                          // 0x00
};
struct Interface_143F005C0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Interface_143F005C0_1
{
    virtual void vf0();
    virtual void vf1(void*);
};
struct Interface_143F005C0_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*);
};

struct Object_142A48110
{
    void sub_0000000142A48110(int);   // 0x0000000142A48110
    void* _unk0x00[1];
};
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140355A80(Object_140355A80*, Object_143F005C0, Object_143F005C0);   // 0x0000000140355A80
// iblis: differs a struct is passed by value
void* sub_0000000140355B70(Object_140355B70*, void*);   // 0x0000000140355B70
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Object_143F005C0_1 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void* sub_000000014042CFB0();   // 0x000000014042CFB0
Setting_14042D110& sub_000000014042D110();   // 0x000000014042D110
void sub_000000014044E6C0(void*);   // 0x000000014044E6C0
void sub_0000000140587AB0(void*);   // 0x0000000140587AB0
bool sub_0000000140587B20(void*, void*);   // 0x0000000140587B20
void* sub_0000000140587BB0(void*);   // 0x0000000140587BB0
void* sub_0000000140587BD0(void*);   // 0x0000000140587BD0
void* sub_000000014058ADD0(void*, void*);   // 0x000000014058ADD0
void* sub_000000014058B040(void*, void*);   // 0x000000014058B040
void* sub_0000000140FAE950(void*, void*);   // 0x0000000140FAE950
bool sub_00000001410009A0();   // 0x00000001410009A0
namespace UISystem { 
void Broadcast(Object_14158E890_2*);   // 0x000000014158E890
}
void sub_000000014161B770(void*, Object_140384160);   // 0x000000014161B770
// iblis: differs an object is passed by value
void sub_0000000143EDCC90(Widget*, Object_143EDCC90*);   // 0x0000000143EDCC90
void* sub_0000000143EDE720(Object_143EDE720_1*, Object_140384160);   // 0x0000000143EDE720
// iblis: differs an object is passed by value
void* sub_0000000143EE3470(void*);   // 0x0000000143EE3470
void* sub_0000000143EE5800(void*);   // 0x0000000143EE5800
void* sub_0000000143EE5A00(void*);   // 0x0000000143EE5A00
void* sub_0000000143F06CD0(void*, void*, void*);   // 0x0000000143F06CD0
void* sub_0000000143F071A0(void*, void*);   // 0x0000000143F071A0
void sub_0000000143F07350(void*, void*);   // 0x0000000143F07350

// 0x0000000143F005C0
void sub_0000000143F005C0(Object_143F005C0_7* pArg1, Object_143F005C0_2* pArg2)
{
    unsigned char nLocal1 = 0;
    void* pLocal2 = pArg2;
    if (sub_00000001403670A0(pLocal2, (void*)&(const Object_143F005C0_1&)sub_000000014035B680_Arg((void*)"OptionsPanelMessage", (void*)19)))
    {
        unsigned char nLocal3 = 0;
        void* pLocal4 = &pArg2->n88;
        if (sub_00000001403670A0(pLocal4, (void*)&(const Object_143F005C0_1&)sub_000000014035B680_Arg((void*)"AcceptWindowModeChange", (void*)22)))
        {
            void* pLocal5 = sub_000000014042CFB0();
            ((Interface_143F005C0*)pLocal5)->vf2();
            nLocal3 = 1;
            Object_143F005C0_3 tLocal7;
            void* pLocal6 = sub_0000000140355A80((Object_140355A80*)(&tLocal7), (const Object_143F005C0&)sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), (const Object_143F005C0&)sub_000000014035B680_Arg((void*)"UnloadPanel", (void*)11));
            UISystem::Broadcast((Object_14158E890_2*)sub_0000000140390D80(pLocal6, (void*)"ConfirmResolutionChangeModal"));
            sub_0000000140356B90((Object_140356B90*)(&tLocal7));
        }
        else
        {
            void* pLocal8 = &pArg2->n88;
            if (sub_00000001403670A0(pLocal8, (void*)&(const Object_143F005C0_1&)sub_000000014035B680_Arg((void*)"CancelWindowModeChange", (void*)22)))
            {
                sub_000000014044E6C0(sub_000000014042CFB0());
                nLocal3 = 1;
                Object_143F005C0_4 tLocal10;
                void* pLocal9 = sub_0000000140355A80((Object_140355A80*)(&tLocal10), (const Object_143F005C0&)sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), (const Object_143F005C0&)sub_000000014035B680_Arg((void*)"UnloadPanel", (void*)11));
                UISystem::Broadcast((Object_14158E890_2*)sub_0000000140390D80(pLocal9, (void*)"ConfirmResolutionChangeModal"));
                sub_0000000140356B90((Object_140356B90*)(&tLocal10));
            }
            else
            {
                void* pLocal11 = &pArg2->n88;
                if (sub_00000001403670A0(pLocal11, (void*)&(const Object_143F005C0_1&)sub_000000014035B680_Arg((void*)"OpenCalibrationPanel", (void*)20)))
                {
                    if (sub_00000001410009A0())
                    {
                        Object_143F005C0_5 tLocal13;
                        void* pLocal12 = sub_0000000140355A80((Object_140355A80*)(&tLocal13), (const Object_143F005C0&)sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), (const Object_143F005C0&)sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
                        UISystem::Broadcast((Object_14158E890_2*)sub_0000000140390D80(pLocal12, (void*)"HDRCalibrationPanel"));
                        sub_0000000140356B90((Object_140356B90*)(&tLocal13));
                    }
                    else
                    {
                        Object_143F005C0_6 tLocal15;
                        void* pLocal14 = sub_0000000140355A80((Object_140355A80*)(&tLocal15), (const Object_143F005C0&)sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), (const Object_143F005C0&)sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
                        UISystem::Broadcast((Object_14158E890_2*)sub_0000000140390D80(pLocal14, (void*)"GammaCalibrationPanel"));
                        sub_0000000140356B90((Object_140356B90*)(&tLocal15));
                    }
                }
                else
                {
                    void* pLocal16 = &pArg1->n1D0;
                    Object_143F005C0_8 tLocal17;
                    sub_000000014058ADD0(pLocal16, &tLocal17);
                    Object_143F005C0_9 tLocal18;
                    sub_000000014058B040(pLocal16, &tLocal18);
                    for (; sub_0000000140587B20(&tLocal17, &tLocal18); sub_0000000140587BD0(&tLocal17))
                    {
                        Object_143F005C0_10 tLocal19;
                        sub_0000000143F07350(&tLocal19, sub_0000000140587BB0(&tLocal17));
                        Object_143F005C0_11 tLocal20;
                        InlineString16(&tLocal20);
                        sub_000000014033DA40(&tLocal20, (void*)"Set%s", c_str(&tLocal19));
                        Object_143F005C0_12 tLocal22;
                        void* pLocal21 = sub_0000000140355B70((Object_140355B70*)(&tLocal22), c_str(&tLocal20));
                        if (sub_00000001403670A0(pLocal21, &pArg2->n88))
                        {
                            void* pLocal23 = sub_0000000140FAE950(pArg1, (void*)"GraphicPresets");
                            if (pLocal23)
                            {
                                sub_000000014161B770(pLocal23, Object_140384160((void*)"Custom"));
                                void* pLocal24 = &sub_000000014042D110();
                                ((Object_142A48110*)pLocal24)->sub_0000000142A48110(7);
                            }
                            FreeBuffer(*(Buffer*)(&tLocal20));
                            sub_0000000140587AB0(&tLocal19);
                            break;
                        }
                        FreeBuffer(*(Buffer*)(&tLocal20));
                        sub_0000000140587AB0(&tLocal19);
                    }
                    void* pLocal26;
                    void* pLocal25 = ((Object_143F005C0_13*)sub_0000000143F071A0(&pLocal26, pArg2))->p00;
                    void* pLocal27 = pLocal25;
                    void* pLocal28 = sub_0000000143EE5A00(&pArg1->n180);
                    void* pLocal29 = sub_0000000143EE5800(&pArg1->n180);
                    void* pLocal30 = sub_0000000143F06CD0(pLocal29, pLocal28, pLocal27);
                    if (pLocal30 != sub_0000000143EE5A00(&pArg1->n180))
                    {
                        void* pLocal31 = sub_0000000143EE3470(pLocal30);
                        ((Interface_143F005C0_1*)pLocal31)->vf1(pArg1);
                        nLocal1 = 1;
                        pArg1->n198 = 1;
                    }
                }
            }
        }
        if (nLocal3)
        {
            void* pLocal32 = sub_0000000143EDE720((Object_143EDE720_1*)pArg1, Object_140384160((void*)"ScreenResolution"));
            if (pLocal32)
            {
                ((Interface_143F005C0_2*)pLocal32)->vf2(pArg1);
            }
        }
    }
    if (!nLocal1)
    {
        sub_0000000143EDCC90((Widget*)pArg1, (Object_143EDCC90*)pArg2);
    }
}
