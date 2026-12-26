// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_145127B20;
struct Object_145127D70;
struct Object_145127F90;
struct Object_145157200;
struct Object_145157200_1;
struct Object_145258500;
struct Object_1452602F0;
struct Object_1452602F0_1;
struct Object_1452602F0_2;
struct Object_1452602F0_3;
struct Object_1452602F0_4;
struct Object_1452602F0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x4F];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x4F];
    void* pA8;                          // 0xA8
    unsigned char nB0;                  // 0xB0
};
struct Object_1452602F0_1
{
    void* _unk0x00[3];
};
struct Object_1452602F0_2
{
    void* _unk0x00[3];
};
struct Object_1452602F0_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
};
struct Object_1452602F0_4
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x27];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x4F];
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x37];
    unsigned char nE8;                  // 0xE8
    char _unk0xE9[0x27];
    unsigned char n110;                 // 0x110
    char _unk0x111[0x6F];
    unsigned char n180;                 // 0x180
    char _unk0x181[0x67];
    unsigned char n1E8;                 // 0x1E8
    char _unk0x1E9[0x97];
};

struct Inner_141321170
{
    ~Inner_141321170();   // 0x0000000145157E50
    void* _unk0x00[1];
};
extern char g_000000014B89BC88[];   // 0x000000014B89BC88
namespace classic
{
namespace protocol
{
namespace v1
{
namespace game_proxy
{
struct UDPPacket
{
    void set_field1(int);   // 0x0000000145266F70
};
}
}
}
}
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DF70(void*);   // 0x000000014033DF70
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
bool sub_00000001404777B0(void*, void*);   // 0x00000001404777B0
void* sub_0000000140477C50(void*);   // 0x0000000140477C50
void* sub_0000000140477F60(void*);   // 0x0000000140477F60
void* sub_000000014047D8D0(void*, void*);   // 0x000000014047D8D0
void* sub_000000014047E290(void*, void*);   // 0x000000014047E290
int sub_00000001406B29C0();   // 0x00000001406B29C0
void* sub_0000000145039BB0();   // 0x0000000145039BB0
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(Object_145127B20*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
void* sub_0000000145157200(Object_145157200*, Object_145157200_1*);   // 0x0000000145157200
void* sub_000000014515E7B0(void*, void*);   // 0x000000014515E7B0
void* sub_000000014524FC10(void*, void*);   // 0x000000014524FC10
float sub_0000000145258500(Object_145258500*, void*, void*, void*);   // 0x0000000145258500
void* sub_00000001452624D0(void*);   // 0x00000001452624D0
void* sub_0000000145262500(void*);   // 0x0000000145262500
int sub_0000000145262D10(void*);   // 0x0000000145262D10
void sub_0000000145266140(void*, int);   // 0x0000000145266140
void* sub_0000000145266360(void*, void*);   // 0x0000000145266360
void sub_0000000145266A40(void*, int);   // 0x0000000145266A40
void sub_0000000145266A80(void*, int);   // 0x0000000145266A80
void sub_0000000145266AC0(void*, int);   // 0x0000000145266AC0
void* sub_0000000145266BB0(void*, void*);   // 0x0000000145266BB0
void* sub_0000000145266CE0(void*, void*);   // 0x0000000145266CE0
void sub_0000000145266D90(void*, void*);   // 0x0000000145266D90
// iblis: differs structs passed by value are written the way the compiler passes them
void* sub_0000000145562BB0(void*);   // 0x0000000145562BB0
void sub_0000000145562C00(void*);   // 0x0000000145562C00
void* sub_0000000145565280(void*);   // 0x0000000145565280
void sub_00000001455652D0(void*);   // 0x00000001455652D0
void* sub_0000000145691A60(void*, void*);   // 0x0000000145691A60

// 0x00000001452602F0
void sub_00000001452602F0(Object_1452602F0* pArg1)
{
    if (!sub_0000000145262D10(&pArg1->nB0))
    {
        return;
    }
    pArg1->pA8 = sub_0000000145039BB0();
    int nLocal1 = 0;
    void* pLocal2 = &pArg1->n58;
    Object_1452602F0_1 tLocal3;
    sub_000000014047D8D0(pLocal2, &tLocal3);
    Object_1452602F0_2 tLocal4;
    sub_000000014047E290(pLocal2, &tLocal4);
    for (; sub_00000001404777B0(&tLocal3, &tLocal4); sub_0000000140477F60(&tLocal3))
    {
        Object_1452602F0_3* pLocal5 = (Object_1452602F0_3*)sub_0000000140477C50(&tLocal3);
        void* pLocal6 = sub_0000000145262500(&pArg1->nB0);
        sub_0000000145266CE0(pLocal6, &pLocal5->n00);
        sub_0000000145266360(pLocal6, &pLocal5->n28);
        Object_1452602F0_4 tLocal7;
        sub_000000014515E7B0(&tLocal7.nB0, &pLocal5->n28);
        sub_0000000145562BB0(&tLocal7.n60);
        sub_0000000145266D90(&tLocal7.n60, pArg1->pA8);
        sub_0000000145266A80(&tLocal7.n60, nLocal1);
        unsigned char nLocal8 = 0;
        for (; nLocal8 < 3; ++nLocal8)
        {
            void* pLocal9 = sub_00000001452624D0(pLocal6);
            sub_0000000145266A40(pLocal9, nLocal8 + 1);
            sub_0000000145266AC0(pLocal9, sub_00000001406B29C0());
            sub_0000000145266140(&tLocal7.n60, nLocal8);
            sub_0000000145565280(&tLocal7.n110);
            ((classic::protocol::v1::game_proxy::UDPPacket*)(&tLocal7.n110))->set_field1(5);
            sub_0000000145266BB0(&tLocal7.n110, sub_0000000145691A60(&tLocal7.n60, &tLocal7.nE8));
            FreeBuffer(*(Buffer*)(&tLocal7.nE8));
            sub_0000000145691A60(&tLocal7.n110, &tLocal7.n38);
            void* pLocal10 = &pArg1->n08;
            void* pLocal11 = sub_000000014033EFC0(&tLocal7.n38);
            void* pLocal12 = sub_000000014033DF70(&tLocal7.n38);
            void* pLocal13 = &tLocal7;
            void* pLocal14 = sub_0000000145157200((Object_145157200*)pLocal13, (Object_145157200_1*)(&tLocal7.nB0));
            sub_0000000145258500((Object_145258500*)pLocal10, pLocal14, pLocal12, pLocal11);
            if (sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)g_000000014B89BC88) <= 1 && sub_00000001451276A0(1))
            {
                sub_0000000145127D70((Object_145127D70*)(&tLocal7.n180), g_000000014B89BC88, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\network_impl.cpp", 0x541);
                sub_00000001403BD1A0(sub_000000014524FC10(sub_00000001403BD1A0(&tLocal7.n1E8, (void*)"LatencyUdpHostEvents::SendUdp("), &tLocal7.nB0), (void*)")");
                sub_0000000145127F90((Object_145127F90*)(&tLocal7.n180));
            }
            FreeBuffer(*(Buffer*)(&tLocal7.n38));
            sub_00000001455652D0(&tLocal7.n110);
        }
        ++nLocal1;
        sub_0000000145562C00(&tLocal7.n60);
        ((Inner_141321170*)(&tLocal7.nB0))->Inner_141321170::~Inner_141321170();
    }
}
