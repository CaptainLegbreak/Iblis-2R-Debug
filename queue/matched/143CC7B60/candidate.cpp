// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1403C2A30;
struct Object_14199F1F0_2;
struct Object_143CC7B60;
struct Object_143CC7B60_1;
struct Object_143CC7B60_2;
struct Object_143CC7B60_3;
struct Object_143CC7B60_4;
struct Object_143CC7B60_5;
struct Object_143CC7B60_6;
struct Object_143CC7B60_7;
struct Object_143CC7B60_7
{
    void* _unk0x00[2];
};
struct Object_143CC7B60_6
{
    void* _unk0x00[2];
};
struct Object_143CC7B60_5
{
    void* _unk0x00[2];
};
struct Object_143CC7B60_4
{
    char _unk0x00[0x28];
};
struct Object_143CC7B60_3
{
    void* _unk0x00[2];
};
struct Object_143CC7B60_2
{
    void* _unk0x00[2];
};
struct Object_143CC7B60_1
{
    char _unk0x00[0x28];
};
struct Object_143CC7B60
{
    void* _unk0x00[2];
};
struct Object_14199F1F0_2
{
    void* _unk0x00[5];
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_1403C2A30
{
    char _unk0x00[0x38];
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014033DF70(void*);   // 0x000000014033DF70
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void sub_00000001403965F0(void*);   // 0x00000001403965F0
void* sub_00000001403C2A30(Object_1403C2A30*);   // 0x00000001403C2A30
void* Text_1404B0220(void*);   // 0x00000001403D3CA0
float sub_00000001403D4E00(void*);   // 0x00000001403D4E00
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void* sub_0000000140F44630(void*);   // 0x0000000140F44630
void* sub_000000014199F1F0(Object_14199F1F0_2*, void*);   // 0x000000014199F1F0
void* sub_0000000143798CE0(void*, void*, void*, void*);   // 0x0000000143798CE0
bool sub_0000000143CC96B0(void*, void*);   // 0x0000000143CC96B0
bool sub_0000000143CC9750(void*, void*);   // 0x0000000143CC9750
bool sub_0000000143CC97F0(void*, void*);   // 0x0000000143CC97F0
bool sub_0000000143CCB190(void*);   // 0x0000000143CCB190

// 0x0000000143CC7B60
void* sub_0000000143CC7B60(void* pArg1, void* pArg2)
{
    Buffer tLocal1;
    InlineString16(&tLocal1);
    void* pLocal2 = nullptr;
    sub_0000000143CC97F0(pArg1, &pLocal2);
    void* pLocal3 = nullptr;
    sub_0000000143CC96B0(pArg1, &pLocal3);
    void* pLocal4 = nullptr;
    sub_0000000143CC9750(pArg1, &pLocal4);
    Object_143CC7B60 tLocal5;
    Object_143CC7B60* pLocal6 = &tLocal5;
    sub_00000001404109E0(&tLocal1, sub_0000000140F44630(sub_0000000140384160(pLocal6, (void*)"D2CommandsLadderNoSeason")));
    Object_1403C2A30 tLocal7;
    Text_1404B0220(&tLocal7);
    if (!sub_0000000143CCB190(pArg1))
    {
        if (pLocal3)
        {
            sub_00000001403965F0(&tLocal1);
            Object_143CC7B60_1 tLocal8;
            Object_14199F1F0_2 tLocal9;
            tLocal8 = *(Object_143CC7B60_1*)sub_000000014199F1F0(&tLocal9, pLocal3);
            Object_143CC7B60_2 tLocal10;
            Object_143CC7B60_2* pLocal11 = &tLocal10;
            void* pLocal12 = sub_0000000140F44630(sub_0000000140384160(pLocal11, (void*)"D2CommandsDateHelper"));
            void* pLocal13 = sub_00000001403C2A30(&tLocal7);
            void* pLocal14 = sub_000000014033DF70(&tLocal7);
            sub_0000000143798CE0(pLocal14, pLocal13, pLocal12, &tLocal8);
            void* pLocal15 = sub_000000014033DC20(&tLocal7);
            Object_143CC7B60_3 tLocal16;
            Object_143CC7B60_3* pLocal17 = &tLocal16;
            void* pLocal18 = sub_0000000140F44630(sub_0000000140384160(pLocal17, (void*)"D2CommandsLadderUpcomingSeason"));
            sub_00000001404109E0(&tLocal1, pLocal18, pLocal15);
        }
    }
    else if (pLocal4)
    {
        sub_00000001403965F0(&tLocal1);
        Object_143CC7B60_4 tLocal19;
        Object_14199F1F0_2 tLocal20;
        tLocal19 = *(Object_143CC7B60_4*)sub_000000014199F1F0(&tLocal20, pLocal4);
        Object_143CC7B60_5 tLocal21;
        Object_143CC7B60_5* pLocal22 = &tLocal21;
        void* pLocal23 = sub_0000000140F44630(sub_0000000140384160(pLocal22, (void*)"D2CommandsDateHelper"));
        void* pLocal24 = sub_00000001403C2A30(&tLocal7);
        void* pLocal25 = sub_000000014033DF70(&tLocal7);
        sub_0000000143798CE0(pLocal25, pLocal24, pLocal23, &tLocal19);
        void* pLocal26 = sub_000000014033DC20(&tLocal7);
        void* pLocal27 = pLocal2;
        Object_143CC7B60_6 tLocal28;
        Object_143CC7B60_6* pLocal29 = &tLocal28;
        void* pLocal30 = sub_0000000140F44630(sub_0000000140384160(pLocal29, (void*)"D2CommandsLadderSeasonAndDate"));
        sub_00000001404109E0(&tLocal1, pLocal30, pLocal27, pLocal26);
    }
    else
    {
        sub_00000001403965F0(&tLocal1);
        void* pLocal31 = pLocal2;
        Object_143CC7B60_7 tLocal32;
        Object_143CC7B60_7* pLocal33 = &tLocal32;
        void* pLocal34 = sub_0000000140F44630(sub_0000000140384160(pLocal33, (void*)"D2CommandsLadderSeasonOnly"));
        sub_00000001404109E0(&tLocal1, pLocal34, pLocal31);
    }
    sub_0000000140335390(pArg2, &tLocal1);
    sub_00000001403D4E00(&tLocal7);
    FreeBuffer(tLocal1);
    return pArg2;
}
