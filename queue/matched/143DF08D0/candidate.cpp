// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140F67530;
struct Object_140F67A50;
struct Object_143DF08D0;
struct Object_143DF08D0_1;
struct Object_143DF08D0_2;
struct Object_143DF08D0_3;
struct Object_143DF08D0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
struct Object_143DF08D0_1
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x20];
    unsigned char n61;                  // 0x61
};
struct Object_143DF08D0_2
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};
struct Object_143DF08D0_3
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x117];
    unsigned char n120;                 // 0x120
    char _unk0x121[0x41F];
};

void* sub_0000000140F67530(Object_140F67530*);   // 0x0000000140F67530
float sub_0000000140F67A50(Object_140F67A50*);   // 0x0000000140F67A50
void* sub_0000000140FB1140(void*, void*);   // 0x0000000140FB1140
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143DEA230(void*);   // 0x0000000143DEA230
void* sub_0000000143DEA3C0(void*);   // 0x0000000143DEA3C0
void* sub_0000000143DF1620(void*, void*);   // 0x0000000143DF1620
void sub_0000000143DF1DB0(void*, void*);   // 0x0000000143DF1DB0
bool sub_0000000143DF1DE0(void*, void*);   // 0x0000000143DF1DE0
void* sub_0000000143DF1EA0(void*);   // 0x0000000143DF1EA0
void sub_0000000143DF1EC0(void*);   // 0x0000000143DF1EC0
void sub_0000000143DF2AD0(void*, void*);   // 0x0000000143DF2AD0
void* sub_0000000143DF2B20(void*);   // 0x0000000143DF2B20
void* field2(void*);   // 0x0000000143DF2B40
void* sub_0000000143DF2B60(void*);   // 0x0000000143DF2B60
void* sub_0000000143DF2B80(void*);   // 0x0000000143DF2B80
void sub_0000000143DF2BA0(void*, void*);   // 0x0000000143DF2BA0

// 0x0000000143DF08D0
void sub_0000000143DF08D0(Object_143DF08D0_1* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    ((Object_143DF08D0*)sub_0000000143DEA230(&pArg1->n40))->p10 = pArg2;
    ((Object_143DF08D0*)sub_0000000143DEA230(&pArg1->n40))->p18 = pArg3;
    Object_143DF08D0_2* pLocal1 = (Object_143DF08D0_2*)sub_0000000143DEA3C0(&pArg1->n40);
    if (pLocal1)
    {
        void* pLocal2 = &pLocal1->n30;
        if (pLocal2)
        {
            void* pLocal3 = sub_0000000143DF2B60(pArg4);
            void* pLocal4;
            sub_0000000143DF2AD0(pLocal3, &pLocal4);
            void* pLocal5;
            sub_0000000143DF2BA0(pLocal3, &pLocal5);
            for (; sub_0000000143DF1DE0(&pLocal4, &pLocal5); sub_0000000143DF1EC0(&pLocal4))
            {
                void* pLocal6 = sub_0000000143DF1EA0(&pLocal4);
                Object_143DF08D0_3 tLocal7;
                sub_0000000140F67530((Object_140F67530*)(&tLocal7));
                tLocal7.p00 = sub_0000000143DF2B20(pLocal6);
                sub_0000000140FB1140(&tLocal7.n08, field2(pLocal6));
                sub_0000000143DF1DB0(&tLocal7.n120, sub_0000000143DF2B80(pLocal6));
                sub_0000000143DF1620(pLocal2, &tLocal7);
                sub_0000000140F67A50((Object_140F67A50*)(&tLocal7));
            }
        }
    }
    else
    {
        LogWrite("GetOnlineCharactersRequest", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\NetworkState\\Requests\\GetOnlineCharactersRequest.cpp", 44, "D2BackendServices: NetworkStateRequest: Character List: Could not reinterpret request result. Was TriggerInternal called?");
    }
    pArg1->n61 = 1;
}
