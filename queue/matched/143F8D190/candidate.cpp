// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef bool (*Fn_143F8D190)(void*, void*);
struct D2ClientGlobalsStrc;
struct Object_1408AF240;
struct Object_143F8D190;
struct Object_143F8D190_1;
struct Object_143F8D190_2;
struct Object_143F8D190_3;
struct Object_143F8D190_4;
struct Object_143F8D190_5;
struct Object_143F8D190_6;
struct Object_143F8D190_7;
struct UNIT;
struct Widget;
struct Object_143F8D190_7
{
    char _unk0x00[0x90];
};
struct Object_143F8D190_6
{
    char _unk0x00[0x90];
};
struct Object_143F8D190_5
{
    char _unk0x00[0x40];
    Fn_143F8D190 p40;                       // 0x40
};
struct Object_143F8D190_4
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_143F8D190_3
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
};
struct Object_143F8D190_2
{
    char _unk0x00[0x90];
};
struct Object_143F8D190_1
{
    char _unk0x00[0x90];
};
struct Object_143F8D190
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Widget
{
    void OnMessage(void*);   // 0x00000001415B04B0
    Object_143F8D190_5* p00;                // 0x00
};
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                     // 0x9CF
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
int UnitGetControlIndex();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
bool sub_00000001404B93B0(unsigned char);   // 0x00000001404B93B0
void sub_00000001404B9500(int);   // 0x00000001404B9500
bool sub_00000001404D5100(int);   // 0x00000001404D5100
void* sub_0000000140699530(void*);   // 0x0000000140699530
void* sub_0000000140699560(void*);   // 0x0000000140699560
void* sub_0000000140699710(void*);   // 0x0000000140699710
void* sub_000000014072BA60(void*, void*);   // 0x000000014072BA60
void* sub_00000001407A4320(void*, void*);   // 0x00000001407A4320
int sub_00000001408AF240(Object_1408AF240*);   // 0x00000001408AF240
bool sub_00000001408AF290(void*);   // 0x00000001408AF290
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
bool sub_000000014158EA50();   // 0x000000014158EA50
void sub_000000014158F900();   // 0x000000014158F900
bool sub_00000001415E72B0(void*);   // 0x00000001415E72B0
void* sub_0000000143F8F740(void*);   // 0x0000000143F8F740

// 0x0000000143F8D190
void sub_0000000143F8D190(Widget* pArg1, Object_143F8D190* pArg2)
{
    unsigned char nLocal1 = 0;
    bool bLocal2 = false;
    Object_143F8D190* pLocal3 = pArg2;
    Object_143F8D190_1 tLocal4;
    if (sub_00000001403670A0(pLocal3, sub_000000014035B680(&tLocal4, (void*)"DialogMessage", (void*)13)))
    {
        Object_1408AF240* pLocal5;
        switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
        {
        case 0xAE82747222885292ULL:
            bLocal2 = true;
            break;
        case 0x70A81A4B21D821B6ULL:
            pLocal5 = (Object_1408AF240*)sub_00000001407A4320(pArg1, (void*)"ListContainer");
            if (pLocal5)
            {
                int nLocal6 = sub_00000001408AF240(pLocal5);
                if (nLocal6 >= 0 && nLocal6 < 10)
                {
                    void* pLocal7 = sub_0000000143F8F740((void*)"NpcDialogPanel");
                    if (pLocal7 && !sub_00000001408AF290(pLocal7))
                    {
                        sub_00000001404B9500(nLocal6);
                        nLocal1 = 1;
                    }
                }
            }
        }
    }
    else
    {
        Object_143F8D190* pLocal8 = pArg2;
        Object_143F8D190_2 tLocal9;
        if (sub_00000001403670A0(pLocal8, sub_000000014035B680(&tLocal9, (void*)"InputMessage", (void*)12)))
        {
            Object_143F8D190_3* pLocal10 = (Object_143F8D190_3*)sub_0000000140699530(pArg2);
            Fn_143F8D190 pLocal11;
            Object_143F8D190_4 tLocal12;
            int nLocal13;
            switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
            {
            case 0x2D5172CAC7C938CULL:
            case 0xBDF8DAFF2E44666FULL:
                pLocal11 = pArg1->p00->p40;
                tLocal12.n00 = pLocal10->n04;
                tLocal12.n04 = pLocal10->n08;
                if (pLocal11(pArg1, (void*)*(long long*)&tLocal12))
                {
                    void* pLocal14 = sub_000000014072BA60(pArg1, (void*)"CancelButton");
                    if (pLocal14)
                        bLocal2 = sub_00000001415E72B0(pLocal14);
                }
                else
                {
                    void* pLocal15 = sub_0000000143F8F740((void*)"NpcDialogPanel");
                    if (pLocal15)
                        bLocal2 = !sub_00000001408AF290(pLocal15);
                }
                break;
            case 0xC6C9A21286AF9D8ULL:
                if (pLocal10->n10 == 27)
                    bLocal2 = true;
                break;
            case 0x1E439768F7DD4594ULL:
                if (!sub_000000014158EA50() && pLocal10->n10 == 23)
                    bLocal2 = true;
                break;
            case 0x4969A1819CF7201AULL:
                nLocal13 = *(int*)sub_0000000140699560(pArg2);
                bLocal2 = nLocal13 == 59 || sub_00000001404D5100(nLocal13);
            }
        }
        else
        {
            Object_143F8D190* pLocal16 = pArg2;
            Object_143F8D190_6 tLocal17;
            if (sub_00000001403670A0(pLocal16, sub_000000014035B680(&tLocal17, (void*)"SystemMessage", (void*)13)))
            {
                void* pLocal18 = &pArg2->n88;
                Object_143F8D190_7 tLocal19;
                bLocal2 = sub_00000001403670A0(pLocal18, sub_000000014035B680(&tLocal19, (void*)"InputMethodChanged", (void*)18));
            }
        }
    }
    if (bLocal2)
    {
        unsigned char nLocal20 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : GetGlobalInitParams()->n9CF;
        sub_00000001404B93B0(nLocal20);
        nLocal1 = 1;
    }
    if (nLocal1)
    {
        sub_000000014158F900();
        return;
    }
    pArg1->OnMessage(pArg2);
}
