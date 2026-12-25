// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DF5840;
struct Object_143DF5840_1;
struct Object_143DF5840_2;
struct Object_143DF5840_3;
struct Object_143DF5840_4;
struct Object_143DF5840_5;
struct sub_0000000143CA1600_Record;
struct Object_143DF5840_5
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
    int n11C;                               // 0x11C
    bool b120;                              // 0x120
};
struct Object_143DF5840_4
{
    void* _unk0x00[4];
};
struct Object_143DF5840_3
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_143DF5840_2
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};
struct Object_143DF5840_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_143DF5840
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x24];
    unsigned char n40;                      // 0x40
};
struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x50FE10];
    unsigned char n50FE10;                  // 0x50FE10
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143C694B0(void*, void*);   // 0x0000000143C694B0
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void sub_0000000143DCE810(void*, void*);   // 0x0000000143DCE810
void sub_0000000143DCF6D0(void*);   // 0x0000000143DCF6D0
void* sub_0000000143DEA230(void*);   // 0x0000000143DEA230
void* sub_0000000143DEA3C0(void*);   // 0x0000000143DEA3C0
void* sub_0000000143DF42B0(void*, void*);   // 0x0000000143DF42B0
int sub_0000000143DF5AF0(void*, void*);   // 0x0000000143DF5AF0
void* sub_0000000143DF6740(void*);   // 0x0000000143DF6740
bool sub_0000000143DF6FF0(void*, void*);   // 0x0000000143DF6FF0
void* sub_0000000143DF7040(void*);   // 0x0000000143DF7040
void* sub_0000000143DF7060(void*);   // 0x0000000143DF7060
void* sub_0000000143DF7C70(void*, void*);   // 0x0000000143DF7C70
void* sub_0000000143DF7CE0(void*);   // 0x0000000143DF7CE0
int sub_0000000143DF7D00(void*);   // 0x0000000143DF7D00
void* sub_0000000143DF7D20(void*);   // 0x0000000143DF7D20
void* sub_0000000143DF7D40(void*);   // 0x0000000143DF7D40
void* sub_0000000143DF7D60(void*, void*);   // 0x0000000143DF7D60
int sub_0000000143DF7DF0(void*);   // 0x0000000143DF7DF0
int sub_0000000143DF7E10(void*);   // 0x0000000143DF7E10
int sub_0000000143DF7E30(void*);   // 0x0000000143DF7E30
int sub_0000000143DF7E90(void*);   // 0x0000000143DF7E90
void* sub_0000000143DF7ED0(void*);   // 0x0000000143DF7ED0
int sub_0000000143DF7EF0(void*);   // 0x0000000143DF7EF0
void* sub_0000000143DF8010(void*);   // 0x0000000143DF8010
void* sub_0000000143DF8610(void*);   // 0x0000000143DF8610
bool sub_0000000143DF8650(void*);   // 0x0000000143DF8650

// 0x0000000143DF5840
void sub_0000000143DF5840(Object_143DF5840* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    ((Object_143DF5840_1*)sub_0000000143DEA230(&pArg1->n40))->p10 = pArg2;
    ((Object_143DF5840_2*)sub_0000000143DEA230(&pArg1->n40))->p18 = pArg3;
    Object_143DF5840_3* pLocal1 = (Object_143DF5840_3*)sub_0000000143DEA3C0(&pArg1->n40);
    if (pLocal1 && !pArg2)
    {
        void* pLocal2 = &pLocal1->n30;
        if (pLocal2)
        {
            void* pLocal3 = &sub_0000000143CA1600()->n50FE10;
            Object_143DF5840_4 tLocal4;
            sub_0000000143DCE810(pLocal3, &tLocal4);
            void* pLocal5 = sub_0000000143DF8010(pArg4);
            void* pLocal6;
            sub_0000000143DF7C70(pLocal5, &pLocal6);
            void* pLocal7;
            sub_0000000143DF7D60(pLocal5, &pLocal7);
            for (; sub_0000000143DF6FF0(&pLocal6, &pLocal7); sub_0000000143DF7060(&pLocal6))
            {
                void* pLocal8 = sub_0000000143DF7040(&pLocal6);
                Object_143DF5840_5* pLocal9 = (Object_143DF5840_5*)sub_0000000143DF6740(pLocal2);
                sub_0000000143C694B0(&pLocal9->n00, sub_0000000143DF7ED0(pLocal8));
                sub_0000000143DF42B0(&pLocal9->n58, sub_0000000143DF7D40(pLocal8));
                pLocal9->n110 = sub_0000000143DF7E30(pLocal8);
                pLocal9->n108 = sub_0000000143DF7EF0(pLocal8);
                pLocal9->pF0 = sub_0000000143DF7CE0(pLocal8);
                pLocal9->nF8 = sub_0000000143DF7D00(pLocal8);
                pLocal9->p100 = sub_0000000143DF7D20(pLocal8);
                pLocal9->n114 = sub_0000000143DF7DF0(pLocal8);
                pLocal9->n10C = sub_0000000143DF7E90(pLocal8);
                pLocal9->n118 = sub_0000000143DF7E10(pLocal8);
                pLocal9->n11C = sub_0000000143DF5AF0(&tLocal4, sub_0000000143DF8610(pLocal8));
                pLocal9->b120 = sub_0000000143DF8650(pLocal8);
            }
            sub_0000000143DCF6D0(&tLocal4);
        }
    }
    else
        LogWrite((char const*)"ListGamesRequest", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\NetworkState\\Requests\\ListGamesRequest.cpp", 69, (char const*)"D2BackendServices: NetworkStateRequest: List Games: Could not reinterpret request result. Was TriggerInternal called?");
    pArg1->n18 = 3;
}
