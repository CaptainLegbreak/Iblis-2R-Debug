// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DFDF80;
struct Object_143DFDF80_1;
struct Object_143DFDF80_2;
struct Object_143DFDF80_3;
struct Object_143DFDF80_4;
struct Object_143DFDF80_5;
struct Object_143DFDF80_6;
struct Object_143DFDF80_7;
struct Object_143DFDF80_8;
struct Object_143DFDF80_8
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
};
struct Object_143DFDF80_7
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_143DFDF80_6
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x57];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x97];
    void* pF0;                              // 0xF0
    int nF8;                                // 0xF8
    char _unk0xFC[0x4];
    void* p100;                             // 0x100
    int n108;                               // 0x108
    int n10C;                               // 0x10C
    int n110;                               // 0x110
    int n114;                               // 0x114
    int n118;                               // 0x118
    char _unk0x11C[0x4];
    bool b120;                              // 0x120
};
struct Object_143DFDF80_5
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_143DFDF80_4
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x107];
    int n138;                               // 0x138
    char _unk0x13C[0xC];
    int n148;                               // 0x148
    char _unk0x14C[0xC];
    int n158;                               // 0x158
};
struct Object_143DFDF80_3
{
    char _unk0x00[0xB0];
    int nB0;                                // 0xB0
    int nB4;                                // 0xB4
    int nB8;                                // 0xB8
};
struct Object_143DFDF80_2
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};
struct Object_143DFDF80_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_143DFDF80
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    int n18;                                // 0x18
    char _unk0x1C[0x24];
    unsigned char n40;                      // 0x40
};

extern char g_000000014887C5DF[];   // 0x000000014887C5DF
void* sub_0000000140F82580(void*, void*);   // 0x0000000140F82580
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143C694B0(void*, void*);   // 0x0000000143C694B0
int sub_0000000143CAFAF0(void*);   // 0x0000000143CAFAF0
void* sub_0000000143DEA230(void*);   // 0x0000000143DEA230
void* sub_0000000143DEA3C0(void*);   // 0x0000000143DEA3C0
void* sub_0000000143DEB350(void*);   // 0x0000000143DEB350
void* sub_0000000143DF42B0(void*, void*);   // 0x0000000143DF42B0
void* sub_0000000143DF7CE0(void*);   // 0x0000000143DF7CE0
int sub_0000000143DF7D00(void*);   // 0x0000000143DF7D00
void* sub_0000000143DF7D20(void*);   // 0x0000000143DF7D20
void* sub_0000000143DF7D40(void*);   // 0x0000000143DF7D40
int sub_0000000143DF7DF0(void*);   // 0x0000000143DF7DF0
int sub_0000000143DF7E30(void*);   // 0x0000000143DF7E30
int sub_0000000143DF7E90(void*);   // 0x0000000143DF7E90
void* sub_0000000143DF7ED0(void*);   // 0x0000000143DF7ED0
int sub_0000000143DF7EF0(void*);   // 0x0000000143DF7EF0
bool sub_0000000143DF8650(void*);   // 0x0000000143DF8650
void* sub_0000000143DFFAF0(void*);   // 0x0000000143DFFAF0

// 0x0000000143DFDF80
void sub_0000000143DFDF80(Object_143DFDF80* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (sub_0000000143CAFAF0(pArg2) == 44)
    {
    }
    else
    {
        ((Object_143DFDF80_1*)sub_0000000143DEA230(&pArg1->n40))->p10 = pArg2;
        ((Object_143DFDF80_2*)sub_0000000143DEA230(&pArg1->n40))->p18 = pArg3;
    }
    Object_143DFDF80_3* pLocal1 = (Object_143DFDF80_3*)sub_0000000143DEB350(&pArg1->n08);
    Object_143DFDF80_4* pLocal2 = (Object_143DFDF80_4*)sub_0000000143DEA3C0(&pArg1->n40);
    if (!((Object_143DFDF80_5*)sub_0000000143DEA230(&pArg1->n40))->p10 && pLocal2)
    {
        Object_143DFDF80_6* pLocal3 = (Object_143DFDF80_6*)(&pLocal2->n30);
        if (pLocal3)
        {
            sub_0000000143C694B0(&pLocal3->n00, sub_0000000143DF7ED0(sub_0000000143DFFAF0(pArg4)));
            sub_0000000143DF42B0(&pLocal3->n58, sub_0000000143DF7D40(sub_0000000143DFFAF0(pArg4)));
            pLocal3->n110 = sub_0000000143DF7E30(sub_0000000143DFFAF0(pArg4));
            pLocal3->n108 = sub_0000000143DF7EF0(sub_0000000143DFFAF0(pArg4));
            pLocal3->pF0 = sub_0000000143DF7CE0(sub_0000000143DFFAF0(pArg4));
            pLocal3->nF8 = sub_0000000143DF7D00(sub_0000000143DFFAF0(pArg4));
            pLocal3->p100 = sub_0000000143DF7D20(sub_0000000143DFFAF0(pArg4));
            pLocal3->n114 = sub_0000000143DF7DF0(sub_0000000143DFFAF0(pArg4));
            pLocal3->n10C = sub_0000000143DF7E90(sub_0000000143DFFAF0(pArg4));
            pLocal3->n118 = pLocal1->nB0;
            pLocal3->b120 = sub_0000000143DF8650(sub_0000000143DFFAF0(pArg4));
        }
        else
        {
            sub_0000000140F82580(&pLocal2->n30, g_000000014887C5DF);
            pLocal2->n148 = pLocal1->nB0;
            pLocal2->n138 = pLocal1->nB8;
            pLocal2->n158 = pLocal1->nB4;
        }
        pLocal2->n158 = pLocal1->nB4;
    }
    else
        LogWrite((char const*)"GameMatchmakeRequest", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\NetworkState\\Requests\\GameMatchmakeRequest.cpp", 67, (char const*)"D2BackendServices: NetworkStateRequest: Game Matchmake: Could not reinterpret request result. Was TriggerInternal called?");
    if (((Object_143DFDF80_7*)sub_0000000143DEA230(&pArg1->n40))->p10)
        ((Object_143DFDF80_8*)sub_0000000143DEA230(&pArg1->n40))->n28 = 14;
    pArg1->n18 = 3;
}
