// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14038C1A0;
struct Object_145127D70;
struct Object_145127F90;
struct Object_14515EF10;
struct Object_145258430;
struct Object_14525ED40;
struct Object_14525ED40_1;
struct Object_14525ED40_2;
struct Object_14525ED40_2
{
    void* _unk0x00[10];
};
struct Object_14525ED40_1
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x4F];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x2F];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x67];
    unsigned char n118;                     // 0x118
};
struct Object_14525ED40
{
    void* _unk0x00[13];
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_145127D70
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x8F];
};

extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_000000014034CF20(void*, void*);   // 0x000000014034CF20
void* sub_000000014037A820(void*, void*);   // 0x000000014037A820
void* sub_000000014038C1A0(void*, Object_14038C1A0*);   // 0x000000014038C1A0
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void sub_00000001413F5030(void*, void*);   // 0x00000001413F5030
void* sub_0000000145039BB0();   // 0x0000000145039BB0
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(void*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
float sub_0000000145157E50(void*);   // 0x0000000145157E50
void* sub_000000014515EF10(Object_14515EF10*, void*);   // 0x000000014515EF10
void* sub_000000014524FC10(void*, void*);   // 0x000000014524FC10
bool sub_00000001452503C0(void*);   // 0x00000001452503C0
void sub_0000000145258430(Object_145258430*, void*, int);   // 0x0000000145258430
int sub_0000000145262890(void*);   // 0x0000000145262890
void* sub_0000000145262D50(void*);   // 0x0000000145262D50
void* sub_0000000145264690(void*, int);   // 0x0000000145264690
int sub_00000001452646D0(void*);   // 0x00000001452646D0
void* sub_0000000145264990(void*, int);   // 0x0000000145264990
void* sub_00000001452649D0(void*, int);   // 0x00000001452649D0
void* sub_0000000145264A10(void*);   // 0x0000000145264A10
void* sub_0000000145264B90(void*);   // 0x0000000145264B90
void* sub_00000001452660D0(void*);   // 0x00000001452660D0
void sub_0000000145266AC0(void*, int);   // 0x0000000145266AC0
int sub_0000000145267450(void*);   // 0x0000000145267450
void* sub_0000000145562BB0(void*);   // 0x0000000145562BB0
void sub_0000000145562C00(void*);   // 0x0000000145562C00
void* sub_0000000145565280(void*);   // 0x0000000145565280
void sub_00000001455652D0(void*);   // 0x00000001455652D0
bool sub_0000000145691300(void*, void*);   // 0x0000000145691300
bool sub_00000001456913A0(void*, void*, int);   // 0x00000001456913A0

// 0x000000014525ED40
void sub_000000014525ED40(Object_14525ED40_1* pArg1, Object_14515EF10* pArg2, void* pArg3, void* pArg4)
{
    if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 1 && sub_00000001451276A0(1))
    {
        Object_145127D70 tLocal1;
        sub_0000000145127D70(&tLocal1, g_000000014B89BC88, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\network_impl.cpp", 0x4EA);
        void* pLocal2 = sub_00000001403BD1A0(&tLocal1.n68, (void*)"LatencyUdpHostEvents::OnData(");
        Object_14515EF10* pLocal3 = pArg2;
        sub_00000001403BD1A0(sub_000000014524FC10(pLocal2, pLocal3), (void*)")");
        sub_0000000145127F90((Object_145127F90*)(&tLocal1));
    }
    Object_14525ED40 tLocal4;
    sub_0000000145565280(&tLocal4);
    if (!sub_00000001456913A0(&tLocal4, pArg3, (int)pArg4))
    {
        Buffer tLocal5;
        sub_000000014038C1A0(&pArg1->n80, (Object_14038C1A0*)sub_000000014037A820((void*)" bad data from ", sub_000000014515EF10(pArg2, &tLocal5)));
        FreeBuffer(tLocal5);
        sub_00000001455652D0(&tLocal4);
        sub_0000000145157E50(pArg2);
        return;
    }
    if (sub_0000000145267450(&tLocal4) != 5)
    {
        Buffer tLocal6;
        sub_000000014038C1A0(&pArg1->n80, (Object_14038C1A0*)sub_000000014037A820((void*)" bad data from ", sub_000000014515EF10(pArg2, &tLocal6)));
        FreeBuffer(tLocal6);
        sub_00000001455652D0(&tLocal4);
        sub_0000000145157E50(pArg2);
        return;
    }
    Object_14525ED40_2 tLocal7;
    sub_0000000145562BB0(&tLocal7);
    if (!sub_0000000145691300(&tLocal7, sub_0000000145264A10(&tLocal4)))
    {
        Buffer tLocal8;
        sub_000000014038C1A0(&pArg1->n80, (Object_14038C1A0*)sub_000000014037A820((void*)" bad data from ", sub_000000014515EF10(pArg2, &tLocal8)));
        FreeBuffer(tLocal8);
        sub_0000000145562C00(&tLocal7);
        sub_00000001455652D0(&tLocal4);
        sub_0000000145157E50(pArg2);
        return;
    }
    long long nLocal9 = (long long)sub_0000000145039BB0();
    long long nLocal10 = (unsigned long long)(nLocal9 - (long long)sub_00000001452660D0(&tLocal7)) / 1000;
    void* pLocal11 = &pArg1->nB0;
    void* pLocal12 = sub_00000001452649D0(pLocal11, sub_00000001452646D0(&tLocal7));
    int nLocal13 = sub_0000000145262890(&tLocal7);
    void* pLocal14 = sub_0000000145264990(pLocal12, nLocal13);
    sub_0000000145266AC0(pLocal14, (int)nLocal10);
    void* pLocal15 = sub_0000000145262D50(&pArg1->nB0);
    void* pLocal16 = &pArg1->nB0;
    void* pLocal17 = sub_0000000145264B90(sub_0000000145264690(pLocal16, sub_00000001452646D0(&tLocal7)));
    if (sub_000000014034CF20(pLocal17, pLocal15))
    {
        void* pLocal18 = &pArg1->n118;
        int nLocal19 = (int)nLocal10;
        sub_00000001413F5030(pLocal18, &nLocal19);
    }
    if (sub_00000001452503C0(&pArg1->n30))
    {
        Object_145258430* pLocal20 = (Object_145258430*)(&pArg1->n30);
        void* pLocal21 = &pArg1->nB0;
        sub_0000000145258430(pLocal20, sub_0000000145264B90(sub_0000000145264690(pLocal21, sub_00000001452646D0(&tLocal7))), (int)nLocal10);
    }
    sub_0000000145562C00(&tLocal7);
    sub_00000001455652D0(&tLocal4);
    sub_0000000145157E50(pArg2);
}
