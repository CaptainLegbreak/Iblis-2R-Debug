// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143DF8720;
struct Object_143DF8720_1;
struct Object_143DF8720_10;
struct Object_143DF8720_11;
struct Object_143DF8720_12;
struct Object_143DF8720_13;
struct Object_143DF8720_14;
struct Object_143DF8720_2;
struct Object_143DF8720_3;
struct Object_143DF8720_4;
struct Object_143DF8720_5;
struct Object_143DF8720_6;
struct Object_143DF8720_7;
struct Object_143DF8720_8;
struct Object_143DF8720_9;
struct Object_143DFB4D0;
struct Object_143DFBA30;
struct String_1400357E0;
struct View_140488DA0;
namespace classic { namespace protocol { namespace external { namespace v1 { namespace game_management { struct GameCreateRequest; } } } } }
namespace google { namespace protobuf { struct string; } }
struct sub_0000000143CA1600_Record;
struct Object_143DF8720_14
{
    void* _unk0x00[2];
};
struct Object_143DF8720_13
{
    void* _unk0x00[3];
};
struct Object_143DF8720_12
{
    void* _unk0x00[2];
};
struct Object_143DF8720_11
{
    char _unk0x00[0x48];
};
struct Object_143DF8720_10
{
    void* _unk0x00[3];
};
struct Object_143DF8720_9
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x57];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x57];
    unsigned char nF0;                      // 0xF0
    char _unk0xF1[0x97];
    unsigned char n188;                     // 0x188
    char _unk0x189[0x97];
    int n220;                               // 0x220
    short n224;                             // 0x224
    char _unk0x226[0x2];
    int n228;                               // 0x228
    int n22C;                               // 0x22C
    unsigned char n230;                     // 0x230
    char _unk0x231[0x2];
    unsigned char n233;                     // 0x233
    unsigned char n234;                     // 0x234
    unsigned char n235;                     // 0x235
    char _unk0x236[0x2];
    unsigned char n238;                     // 0x238
    char _unk0x239[0x11B];
    unsigned char n354;                     // 0x354
};
struct Object_143DF8720_8
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};
struct Object_143DF8720_7
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
};
struct Object_143DF8720_6
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
};
struct Object_143DF8720_5
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
};
struct Object_143DF8720_4
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x57];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x19A];
    unsigned char n233;                     // 0x233
    unsigned char n234;                     // 0x234
    unsigned char n235;                     // 0x235
    unsigned char n236;                     // 0x236
};
struct Object_143DF8720_3
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
};
struct Object_143DF8720_2
{
    char _unk0x00[0xAAA0];
    unsigned char nAAA0;                    // 0xAAA0
    unsigned char nAAA1;                    // 0xAAA1
    unsigned char nAAA2;                    // 0xAAA2
    unsigned char nAAA3;                    // 0xAAA3
    unsigned char nAAA4;                    // 0xAAA4
    char _unk0xAAA5[0x3FF3];
    unsigned char nEA98;                    // 0xEA98
    char _unk0xEA99[0x57];
    unsigned char nEAF0;                    // 0xEAF0
    char _unk0xEAF1[0x57];
    unsigned char nEB48;                    // 0xEB48
    char _unk0xEB49[0x67];
    void* pEBB0;                            // 0xEBB0
    void* pEBB8;                            // 0xEBB8
};
struct Object_143DF8720_1
{
    char _unk0x00[0x34];
    unsigned int n34;                       // 0x34
};
struct Object_143DF8720
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    int n18;                                // 0x18
    char _unk0x1C[0x24];
    unsigned char n40;                      // 0x40
    char _unk0x41[0xF];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x7];
    unsigned char n58;                      // 0x58
};
namespace classic { namespace protocol { namespace external { namespace v1 { namespace game_management { 
struct GameCreateRequest
{
    void set_field12(const google::protobuf::string&);   // 0x0000000143DFB320
    void set_field13(const google::protobuf::string&);   // 0x0000000143DFB8C0
    void set_field6(const google::protobuf::string&);   // 0x0000000143DFB980
    GameCreateRequest();   // 0x00000001453FEEC0
    void* _unk0x00[21];
};
}}}}}
struct Buffer
{
    char _unk0x00[0x28];
};
struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x50FD98];
    void* p50FD98;                          // 0x50FD98
    char _unk0x50FDA0[0x70];
    unsigned char n50FE10;                  // 0x50FE10
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140352A80(void*, void*, void*);   // 0x0000000140352A80
void* sub_000000014037A6E0(void*, void*);   // 0x000000014037A6E0
void* sub_000000014037A860(void*, void*);   // 0x000000014037A860
bool sub_000000014038FF30(unsigned short);   // 0x000000014038FF30
void sub_00000001403965F0(void*);   // 0x00000001403965F0
void* bcToSeconds(void*);   // 0x000000014041FFC0
void* sub_000000014055BEA0(void*);   // 0x000000014055BEA0
void sub_000000014055D760(void*);   // 0x000000014055D760
void* bcFromSeconds(void*);   // 0x000000014057FE30
void* sub_00000001405D4C70(void*, void*, void*);   // 0x00000001405D4C70
void sub_00000001405D99E0(void*);   // 0x00000001405D99E0
void* sub_00000001405D9D00(void*, void*);   // 0x00000001405D9D00
bool sub_00000001405DA5E0(void*);   // 0x00000001405DA5E0
bool sub_0000000140755210(long long, long long);   // 0x0000000140755210
bool sub_0000000140ADECA0(unsigned short);   // 0x0000000140ADECA0
bool sub_0000000140C81F40(unsigned char);   // 0x0000000140C81F40
String_1400357E0* sub_0000000140F82550(String_1400357E0*, View_140488DA0 const*);   // 0x0000000140F82550
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00
void* sub_0000000143C5C4B0(void*, void*);   // 0x0000000143C5C4B0
int sub_0000000143C600B0(unsigned short, unsigned int, unsigned char);   // 0x0000000143C600B0
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
int sub_0000000143CE78B0(void*, int);   // 0x0000000143CE78B0
int sub_0000000143CE78E0(void*, int);   // 0x0000000143CE78E0
void sub_0000000143DCE810(void*, void*);   // 0x0000000143DCE810
void sub_0000000143DCF6D0(void*);   // 0x0000000143DCF6D0
int sub_0000000143DE9B20(void*, void*, int);   // 0x0000000143DE9B20
void* sub_0000000143DEA230(void*);   // 0x0000000143DEA230
void* sub_0000000143DEA3C0(void*);   // 0x0000000143DEA3C0
void* sub_0000000143DEB350(void*);   // 0x0000000143DEB350
void* sub_0000000143DF6FC0(void*, void*);   // 0x0000000143DF6FC0
void* sub_0000000143DF7CC0(void*);   // 0x0000000143DF7CC0
void* sub_0000000143DF7DD0(void*);   // 0x0000000143DF7DD0
void sub_0000000143DF9080(void*, void*, void*, unsigned char);   // 0x0000000143DF9080
void sub_0000000143DFA200(void*, void*, void*);   // 0x0000000143DFA200
void* sub_0000000143DFA4C0(void*, void*, void*);   // 0x0000000143DFA4C0
void sub_0000000143DFA760(void*);   // 0x0000000143DFA760
void* sub_0000000143DFB270(void*);   // 0x0000000143DFB270
void sub_0000000143DFB3E0(void*, int);   // 0x0000000143DFB3E0
void* sub_0000000143DFB420(void*, void*);   // 0x0000000143DFB420
void sub_0000000143DFB4D0(Object_143DFB4D0*, int);   // 0x0000000143DFB4D0
void sub_0000000143DFB790(void*, int);   // 0x0000000143DFB790
void sub_0000000143DFB7D0(void*, int);   // 0x0000000143DFB7D0
void* sub_0000000143DFB810(void*, void*);   // 0x0000000143DFB810
void sub_0000000143DFBA30(Object_143DFBA30*, unsigned char);   // 0x0000000143DFBA30
void sub_00000001453FEF30(void*);   // 0x00000001453FEF30
// iblis: differs a destructor, called for a part of the object

// 0x0000000143DF8720
void sub_0000000143DF8720(Object_143DF8720* pArg1, void* pArg2, Object_143DF8720_2* pArg3)
{
    if (pArg1->n18 == 2)
    {
        if (pArg1->n50)
        {
            Object_143DF8720_1* pLocal1 = (Object_143DF8720_1*)sub_0000000143DEA3C0(&pArg1->n40);
            if (pLocal1)
            {
                void* pLocal2 = (void*)TIME_GetNanoseconds();
                pArg3->pEBB0 = pLocal2;
                void* pLocal3 = bcFromSeconds((void*)(unsigned long long)pLocal1->n34);
                pArg3->pEBB8 = pLocal3;
            }
            if (((Object_143DF8720_3*)sub_0000000143DEA230(&pArg1->n40))->n28 == 0)
            {
                Object_143DF8720_4* pLocal4 = (Object_143DF8720_4*)sub_0000000143DEB350(&pArg1->n08);
                if (pLocal4)
                {
                    sub_0000000140F82550((String_1400357E0*)(&pArg3->nEA98), (View_140488DA0 const*)(&pLocal4->n40));
                    sub_0000000140F82550((String_1400357E0*)(&pArg3->nEAF0), (View_140488DA0 const*)(&pLocal4->n98));
                    sub_00000001403965F0(&pArg3->nEB48);
                    pArg3->nAAA0 = 1;
                    pArg3->nAAA1 = pLocal4->n234;
                    pArg3->nAAA2 = pLocal4->n235;
                    pArg3->nAAA3 = pLocal4->n236;
                    pArg3->nAAA4 = pLocal4->n233;
                    sub_0000000143CE78B0(pArg2, 2);
                }
            }
            else
                pArg1->n18 = 3;
            pArg1->n50 = 0;
        }
        if (pArg1->n18 == 2)
        {
            int nLocal5 = sub_0000000143DE9B20(pArg1, pArg2, 2);
            if (nLocal5 == 1 && ((Object_143DF8720_5*)sub_0000000143DEA230(&pArg1->n40))->n28 == 0)
                pArg1->n18 = 3;
            else if (((Object_143DF8720_6*)sub_0000000143DEA230(&pArg1->n40))->n28 != 0 || nLocal5 == 4 || nLocal5 == 3)
            {
                sub_0000000143CE78E0(pArg2, 2);
                pArg1->n18 = 3;
            }
        }
        return;
    }
    if (pArg1->n18 == 1)
    {
        void* pLocal6 = sub_000000014037A860(pArg3->pEBB0, pArg3->pEBB8);
        void* pLocal7 = (void*)TIME_GetNanoseconds();
        void* pLocal8 = sub_000000014037A6E0(pLocal6, pLocal7);
        void* pLocal9 = bcFromSeconds(nullptr);
        if (sub_0000000140755210((long long)pLocal8, (long long)pLocal9))
        {
            ((Object_143DF8720_7*)sub_0000000143DEA230(&pArg1->n40))->n28 = 21;
            void* pLocal10 = bcToSeconds(pLocal8);
            ((Object_143DF8720_8*)sub_0000000143DEA230(&pArg1->n40))->p20 = pLocal10;
            pArg1->n18 = 3;
            return;
        }
        int nLocal11 = sub_0000000143DE9B20(pArg1, pArg2, 2);
        if (nLocal11 == 0)
        {
            Object_143DF8720_9* pLocal12 = (Object_143DF8720_9*)sub_0000000143DEB350(&pArg1->n08);
            sub_0000000143DF9080(pArg1, &pLocal12->n40, &pLocal12->n98, pLocal12->n233);
            int nLocal13 = sub_0000000143C600B0(pLocal12->n224, pLocal12->n220, pLocal12->n354);
            void* pLocal14 = &sub_0000000143CA1600()->n50FE10;
            Object_143DF8720_10 tLocal15;
            sub_0000000143DCE810(pLocal14, &tLocal15);
            unsigned char nLocal16 = 8;
            int nLocal17 = nLocal16;
            int nLocal18 = 1;
            if (*(int*)sub_0000000140352A80(&pLocal12->n228, &nLocal18, &nLocal17) == pLocal12->n228)
                nLocal16 = (unsigned char)pLocal12->n228;
            unsigned char nLocal19 = 255;
            if (pLocal12->n230)
            {
                int nLocal20 = 97;
                int nLocal21 = 0;
                if (pLocal12->n22C == *(int*)sub_0000000140352A80(&pLocal12->n22C, &nLocal21, &nLocal20))
                    nLocal19 = (unsigned char)pLocal12->n22C;
            }
            int nLocal22 = 0x20000;
            nLocal22 |= nLocal13 << 12;
            if (sub_0000000140ADECA0(pLocal12->n224))
                nLocal22 |= 0x200000;
            if (sub_000000014038FF30(pLocal12->n224))
                nLocal22 |= 0x800;
            if (pLocal12->n234)
                nLocal22 |= 0x400000;
            classic::protocol::external::v1::game_management::GameCreateRequest tLocal23;
            Buffer tLocal24;
            sub_0000000143DFB420(&tLocal23, sub_0000000143C5C4B0(&tLocal24, &pLocal12->n40));
            FreeBuffer(tLocal24);
            sub_0000000143DFB810(&tLocal23, &pLocal12->n98);
            (&tLocal23)->set_field6(*(const google::protobuf::string*)(&pLocal12->n238));
            (&tLocal23)->set_field12(*(const google::protobuf::string*)(&pLocal12->nF0));
            sub_0000000143DFB790(&tLocal23, nLocal19);
            sub_0000000143DFB3E0(&tLocal23, nLocal22);
            sub_0000000143DFB4D0((Object_143DFB4D0*)(&tLocal23), sub_0000000140C81F40(pLocal12->n354));
            sub_0000000143DFB7D0(&tLocal23, nLocal16);
            (&tLocal23)->set_field13(*(const google::protobuf::string*)(&pLocal12->n188));
            sub_0000000143DFBA30((Object_143DFBA30*)(&tLocal23), pLocal12->n235);
            Object_143DF8720_10* pLocal25 = &tLocal15;
            Object_143DF8720_11* pLocal26 = (Object_143DF8720_11*)sub_0000000143DF7CC0(pLocal25);
            for (Object_143DF8720_11* pLocal27 = (Object_143DF8720_11*)sub_0000000143DF7DD0(pLocal25); pLocal26 != pLocal27; ++pLocal26)
            {
                Object_143DF8720_11* pLocal28 = pLocal26;
                void* pLocal29 = sub_0000000143DFB270(&tLocal23);
                sub_0000000143DF6FC0(pLocal29, pLocal28);
            }
            if (!sub_00000001405DA5E0(&pArg1->n58))
            {
                Object_143DF8720_12 tLocal30;
                sub_00000001405D9D00(&pArg1->n58, sub_000000014055BEA0(&tLocal30));
                sub_000000014055D760(&tLocal30);
            }
            void* pLocal31 = sub_0000000143CA1600()->p50FD98;
            Object_143DF8720_13 tLocal32;
            Object_143DF8720_14 tLocal33;
            void* pLocal34 = sub_0000000143DFA4C0(&tLocal32, sub_00000001405D4C70(&tLocal33, &pArg1->n58, nullptr), pArg1);
            sub_0000000143DFA200(pLocal31, &tLocal23, pLocal34);
            sub_0000000143DFA760(&tLocal32);
            sub_00000001405D99E0(&tLocal33);
            pArg1->n18 = 2;
            sub_00000001453FEF30(&tLocal23);
            sub_0000000143DCF6D0(&tLocal15);
        }
    }
}
