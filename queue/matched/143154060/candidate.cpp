// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143154060;
struct Object_143154060_1;
struct Object_143154060_2;
struct Object_143154060_3;
struct Object_143154060_4;
struct Object_143154060_4
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual int Slot11(void*, void*);
};
struct Object_143154060_3
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x6];
    Object_143154060_4* p08;                // 0x08
};
struct Object_143154060_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual void Slot63();
    virtual void Slot64();
    virtual void Slot65();
    virtual void Slot66();
    virtual void Slot67();
    virtual void Slot68();
    virtual void Slot69();
    virtual void Slot70();
    virtual void Slot71();
    virtual void Slot72();
    virtual void Slot73();
    virtual void Slot74();
    virtual void Slot75();
    virtual void Slot76();
    virtual void Slot77();
    virtual void Slot78();
    virtual void Slot79();
    virtual void Slot80();
    virtual void Slot81();
    virtual void Slot82();
    virtual void Slot83();
    virtual void Slot84();
    virtual void Slot85();
    virtual void Slot86();
    virtual void Slot87();
    virtual void Slot88();
    virtual void Slot89();
    virtual void Slot90();
    virtual void Slot91();
    virtual void Slot92();
    virtual void Slot93();
    virtual void Slot94();
    virtual void Slot95();
    virtual void Slot96();
    virtual void Slot97();
    virtual void Slot98();
    virtual void Slot99();
    virtual void Slot100();
    virtual void Slot101();
    virtual void Slot102();
    virtual void Slot103();
    virtual void Slot104();
    virtual void Slot105();
    virtual void Slot106();
    virtual void Slot107();
    virtual void Slot108();
    virtual void Slot109();
    virtual void Slot110();
    virtual void Slot111();
    virtual void Slot112();
    virtual void Slot113();
    virtual void Slot114();
    virtual void Slot115();
    virtual void Slot116();
    virtual void Slot117();
    virtual void Slot118();
    virtual void Slot119();
    virtual void Slot120();
    virtual void Slot121();
    virtual void Slot122();
    virtual void Slot123();
    virtual void Slot124();
    virtual void Slot125();
    virtual void Slot126();
    virtual void Slot127();
    virtual void Slot128();
    virtual void Slot129();
    virtual void Slot130();
    virtual void Slot131();
    virtual void* Slot132();
};
struct Object_143154060_1
{
    char _unk0x00[0x10];
    Object_143154060_2* p10;                // 0x10
};
struct Object_143154060
{
    char _unk0x00[0x620];
};

void* sub_00000001419A9270();   // 0x00000001419A9270
void sub_00000001431542D0(void*, void*);   // 0x00000001431542D0
int sub_00000001431554F0(void*, void*, void*, void*);   // 0x00000001431554F0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143B642F0(int);   // 0x0000000143B642F0
void sub_0000000143B64610(void*, void*, void*);   // 0x0000000143B64610
int sub_0000000143B656F0(void*);   // 0x0000000143B656F0
int sub_0000000143B65840(void*, void*, void*, void*, int);   // 0x0000000143B65840

// 0x0000000143154060
void sub_0000000143154060(Object_143154060_3* pArg1, Object_143154060_1* pArg2)
{
    void* pLocal1 = sub_00000001419A9270();
    void* pLocal2 = nullptr;
    Object_143154060 tLocal3;
    sub_00000001431554F0(&pLocal2, &tLocal3, pLocal1, (void*)780);
    int nLocal4 = sub_0000000143B65840((void*)0xDC98EEC, &tLocal3, pArg2->p10->Slot132(), nullptr, 20);
    if ((nLocal4 & 0xFFF00000) == 0xBAD00000)
    {
        LogWrite((char const*)"Render", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\ngx_wrapper.cpp", 30, (char const*)"NVSDK_NGX_D3D12_Init failed, error code: %d", nLocal4);
        return;
    }
    pArg1->n00 = 1;
    nLocal4 = sub_0000000143B656F0(&pArg1->p08);
    if ((nLocal4 & 0xFFF00000) == 0xBAD00000)
    {
        LogWrite((char const*)"Render", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\ngx_wrapper.cpp", 40, (char const*)"NVSDK_NGX_D3D12_GetCapabilityParameters failed, error code: %d", nLocal4);
        return;
    }
    int nLocal5 = 0;
    nLocal4 = pArg1->p08->Slot11((void*)"SuperSampling.Available", &nLocal5);
    if ((nLocal4 & 0xFFF00000) == 0xBAD00000 || nLocal5 == 0)
    {
        int nLocal6 = 0xBAD00000;
        sub_0000000143B64610(pArg1->p08, (void*)"SuperSampling.FeatureInitResult", &nLocal6);
        void* pLocal7 = sub_0000000143B642F0(nLocal6);
        int nLocal8 = nLocal6;
        LogWrite((char const*)"Render", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\ngx_wrapper.cpp", 51, (char const*)"NVIDIA DLSS not available on this hardward/platform., FeatureInitResult = 0x%08x, info: %ls", nLocal8, pLocal7);
        sub_00000001431542D0(pArg1, pArg2);
        return;
    }
    pArg1->n01 = 1;
}
