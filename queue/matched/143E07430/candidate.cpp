// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143E07430;
struct Object_143E07430_1;
struct Object_143E07430_2;
struct Object_143E07430_3;
struct Object_143E07430_4;
struct Object_143E07430_5;
struct Object_143E07430_6;
struct Object_143E07430_7;
struct Object_143E07430_8;
struct sub_0000000140384160_Arg;
struct sub_0000000143CA1600_Record;
struct sub_0000000143E086D0_Arg;
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct sub_0000000143E086D0_Arg
{
    sub_0000000143E086D0_Arg(void*, void*, void*);   // 0x0000000143E086D0
    sub_0000000143E086D0_Arg(const sub_0000000143E086D0_Arg&);
    char _unk0x00[0x20];
};
struct Object_143E07430_8
{
    char _unk0x00[0x60];
};
struct Object_143E07430_7
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x37];
    void* p90;                              // 0x90
    char _unk0x98[0x4];
    int n9C;                                // 0x9C
    int nA0;                                // 0xA0
    char _unk0xA4[0x4];
    void* pA8;                              // 0xA8
};
struct Object_143E07430_6
{
    char _unk0x00[0x3E0];
};
struct Object_143E07430_5
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
};
struct Object_143E07430_4
{
    void* _unk0x00[2];
};
struct Object_143E07430_3
{
    char _unk0x00[0x28];
};
struct Object_143E07430_2
{
    void* _unk0x00[2];
};
struct Object_143E07430_1
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
    unsigned char n48;                      // 0x48
    char _unk0x49[0x7];
    unsigned char n50;                      // 0x50
};
struct Object_143E07430
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    int n18;                                // 0x18
    char _unk0x1C[0x24];
    unsigned char n40;                      // 0x40
    char _unk0x41[0xF];
    int n50;                                // 0x50
    char _unk0x54[0x4];
    int n58;                                // 0x58
    char _unk0x5C[0xC];
    void* p68;                              // 0x68
    int n70;                                // 0x70
    int n74;                                // 0x74
    void* p78;                              // 0x78
    char _unk0x80[0x8];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x4F];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0x5F];
    unsigned char n138;                     // 0x138
    char _unk0x139[0xF];
    unsigned char n148;                     // 0x148
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x51AA50];
    unsigned char tMember51AA50;            // 0x51AA50
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void sub_0000000140386370(void*);   // 0x0000000140386370
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_000000014055BEA0(void*);   // 0x000000014055BEA0
void sub_000000014055D760(void*);   // 0x000000014055D760
void* sub_00000001405D4C70(void*, void*, void*);   // 0x00000001405D4C70
void sub_00000001405D99E0(void*);   // 0x00000001405D99E0
void* sub_00000001405D9D00(void*, void*);   // 0x00000001405D9D00
void* sub_00000001408FBBE0(void*, void*);   // 0x00000001408FBBE0
void sub_0000000140D765F0(void*);   // 0x0000000140D765F0
void* sub_0000000140F44630(sub_0000000140384160_Arg);   // 0x0000000140F44630
// iblis: differs the caller makes a copy of the object: it is passed by value
void sub_0000000140FB0EE0(void*);   // 0x0000000140FB0EE0
bool sub_000000014197BE90(void*, void*);   // 0x000000014197BE90
void* sub_000000014197BF40(void*, void*);   // 0x000000014197BF40
void* sub_00000001419A3C00(void*);   // 0x00000001419A3C00
void sub_00000001419A4290(void*);   // 0x00000001419A4290
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void sub_0000000143CA2300(void*, void*, void*);   // 0x0000000143CA2300
int sub_0000000143CC68E0(void*);   // 0x0000000143CC68E0
int sub_0000000143CC8220(void*, void*, unsigned char, void*);   // 0x0000000143CC8220
void sub_0000000143CC85F0(void*, void*, void*, void*);   // 0x0000000143CC85F0
void sub_0000000143CCEE20(void*, void*);   // 0x0000000143CCEE20
void sub_0000000143CCF490(void*, void*);   // 0x0000000143CCF490
void* sub_0000000143CD3B70(void*, void*, void*);   // 0x0000000143CD3B70
void* sub_0000000143DEA230(void*);   // 0x0000000143DEA230
void* sub_0000000143DEA3C0(void*);   // 0x0000000143DEA3C0
void* sub_0000000143DEB350(void*);   // 0x0000000143DEB350
void* sub_0000000143E08050(void*, sub_0000000143E086D0_Arg);   // 0x0000000143E08050
void sub_0000000143E08AC0(void*);   // 0x0000000143E08AC0

// 0x0000000143E07430
void sub_0000000143E07430(Object_143E07430* pArg1, void* pArg2, void* pArg3)
{
    if (pArg1->n18 == 1)
    {
        Object_143E07430_1* pLocal1 = (Object_143E07430_1*)sub_0000000143DEB350(&pArg1->n08);
        Buffer tLocal2;
        InlineString16(&tLocal2);
        void* pLocal3 = &sub_0000000143CA1600()->tMember51AA50;
        int nLocal4 = sub_0000000143CC8220(pLocal3, &pLocal1->n48, 1, &tLocal2);
        if (nLocal4 == 3)
        {
            LogWrite((char const*)"\"leaderboardGetRankForIdRequest\"", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\NetworkState\\Requests\\LeaderboardGetRankForId.cpp", 38, (char const*)"Triggered leaderboardGetRankForIdRequest. target: %llu", pLocal1->p40);
            unsigned char nLocal5 = pLocal1->n50;
            pArg1->n18 = 2;
            Object_143E07430_2 tLocal6;
            sub_00000001405D9D00(&pArg1->n148, sub_000000014055BEA0(&tLocal6));
            sub_000000014055D760(&tLocal6);
            void* pLocal7 = &sub_0000000143CA1600()->tMember51AA50;
            Object_143E07430_3 tLocal8;
            Object_143E07430_4 tLocal9;
            sub_0000000143E08050(&tLocal8, sub_0000000143E086D0_Arg(sub_00000001405D4C70(&tLocal9, &pArg1->n148, nullptr), pArg1, &nLocal5));
            void* pLocal10 = pLocal1->p40;
            sub_0000000143CC85F0(pLocal7, &tLocal2, pLocal10, &tLocal8);
            sub_0000000143E08AC0(&tLocal8);
            sub_00000001405D99E0(&tLocal9);
        }
        else if (nLocal4 == 0)
        {
            ((Object_143E07430_5*)sub_0000000143DEA230(&pArg1->n40))->n28 = 18;
            pArg1->n18 = 3;
        }
        FreeBuffer(tLocal2);
        return;
    }
    if (pArg1->n18 == 2 && pArg1->n50 == 1)
    {
        if (pArg1->n58 == 2)
        {
            int nLocal11 = sub_0000000143CC68E0(&pArg1->n138);
            if (nLocal11 == 0)
            {
                Buffer tLocal12;
                InlineString16(&tLocal12);
                if (sub_000000014197BE90(pArg1->p68, &tLocal12))
                {
                    sub_0000000143CCEE20(&pArg1->nD8, &tLocal12);
                    pArg1->n58 = 3;
                    pArg1->n18 = 3;
                }
                else
                {
                    sub_0000000143CA1600_Record* pLocal13 = sub_0000000143CA1600();
                    Buffer tLocal14;
                    unsigned char nLocal15;
                    sub_00000001403353E0(&tLocal14, (void const*)"Requesting display name", (unsigned long long)sub_0000000140335370(&nLocal15));
                    sub_0000000143CA2300(pLocal13, (void*)4, &tLocal14);
                    FreeBuffer(tLocal14);
                    sub_0000000140D765F0(&pArg1->nD8);
                    Object_143E07430_6 tLocal16;
                    sub_00000001419A3C00(&tLocal16);
                    sub_00000001408FBBE0(&tLocal16, &pArg1->p68);
                    void* pLocal17;
                    sub_0000000143CCF490(&pArg1->n138, sub_000000014197BF40(&pLocal17, &tLocal16));
                    sub_0000000140FB0EE0(&pLocal17);
                    sub_00000001419A4290(&tLocal16);
                }
                FreeBuffer(tLocal12);
            }
            else if (nLocal11 == 2)
            {
                pArg1->n58 = 3;
                pArg1->n18 = 3;
            }
            else if (nLocal11 == 1)
            {
                Buffer tLocal18;
                InlineString16(&tLocal18);
                if (sub_000000014197BE90(pArg1->p68, &tLocal18))
                    sub_0000000143CCEE20(&pArg1->nD8, &tLocal18);
                pArg1->n58 = 3;
                pArg1->n18 = 3;
                FreeBuffer(tLocal18);
            }
        }
        else if (pArg1->n58 == 3)
            pArg1->n18 = 3;
        if (pArg1->n18 == 3)
        {
            sub_0000000143CA1600_Record* pLocal19 = sub_0000000143CA1600();
            Buffer tLocal20;
            unsigned char nLocal21;
            sub_00000001403353E0(&tLocal20, (void const*)"Completed get rank for id", (unsigned long long)sub_0000000140335370(&nLocal21));
            sub_0000000143CA2300(pLocal19, (void*)4, &tLocal20);
            FreeBuffer(tLocal20);
            Object_143E07430_7* pLocal22 = (Object_143E07430_7*)sub_0000000143DEA3C0(&pArg1->n40);
            Erase(&pLocal22->n30, &pArg1->n88);
            void* pLocal23 = &pArg1->nD8;
            void* pLocal24 = sub_0000000140F44630(sub_0000000140384160_Arg((void*)"UnknownLeaderboardName"));
            Object_143E07430_8 tLocal25;
            String_000000014005D040(&pLocal22->n58, sub_0000000143CD3B70(pLocal23, &tLocal25, &pLocal24));
            sub_0000000140386370(&tLocal25);
            pLocal22->pA8 = pArg1->p78;
            pLocal22->nA0 = pArg1->n74;
            pLocal22->n9C = pArg1->n70;
            pLocal22->p90 = pArg1->p68;
        }
    }
}
