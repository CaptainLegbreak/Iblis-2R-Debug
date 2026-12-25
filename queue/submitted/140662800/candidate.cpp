// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Buffer;
struct D2Record1403C3FE0Strc;
struct ImVec2;
struct Object_1403D4670;
struct Object_140476C20;
struct Object_140662800;
struct Object_140662800_1;
struct Object_140662800_2;
struct sub_0000000149E89790_Static;
struct sub_0000000149E897C8_Static;
struct Object_140662800_2
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_140662800_1
{
    void* _unk0x00[4];
};
struct Object_140662800
{
    void* _unk0x00[3];
};
struct Object_1403D4670
{
    void* _unk0x00[1];
};
struct Object_140476C20
{
    void* _unk0x00[8];
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct sub_0000000149E89790_Static
{
    ~sub_0000000149E89790_Static();   // 0x0000000140335510
    sub_0000000149E89790_Static();   // 0x00000001406F2AF0
    void* _unk0x00[3];
};
struct sub_0000000149E897C8_Static
{
    ~sub_0000000149E897C8_Static();   // 0x0000000140335510
    sub_0000000149E897C8_Static(void*);   // 0x0000000140339790
    void* _unk0x00[3];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_000000014034CF20(void*, void*);   // 0x000000014034CF20
void* sub_00000001403A8980(void*);   // 0x00000001403A8980
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_0000000140473D50(void*);   // 0x0000000140473D50
void* sub_0000000140476C20(Object_140476C20*);   // 0x0000000140476C20
void sub_0000000140477470(void*);   // 0x0000000140477470
void** sub_0000000140479AF0(D2Record1403C3FE0Strc*);   // 0x0000000140479AF0
void* sub_0000000140641E80(void*, void*);   // 0x0000000140641E80
bool sub_0000000140642410(void*, void*);   // 0x0000000140642410
void* sub_0000000140642760();   // 0x0000000140642760
bool sub_0000000140645A60(void*, void*);   // 0x0000000140645A60
void* sub_0000000140646D00(void*, void*);   // 0x0000000140646D00
bool sub_000000014066A300(void*, void*);   // 0x000000014066A300
void* sub_000000014067B030(void*);   // 0x000000014067B030
void* sub_000000014067B200(void*);   // 0x000000014067B200
void* sub_0000000140680690(void*);   // 0x0000000140680690
void* sub_00000001406806B0(void*);   // 0x00000001406806B0
void* sub_00000001406898F0(void*, void*);   // 0x00000001406898F0
float sub_00000001406F24A0();   // 0x00000001406F24A0
void* sub_00000001406F2AF0(void*);   // 0x00000001406F2AF0
bool sub_00000001406F3B50(void*, void*);   // 0x00000001406F3B50
bool sub_000000014294EC40(void*, void*);   // 0x000000014294EC40
bool sub_0000000142950570(void*, void*, int);   // 0x0000000142950570
float sub_0000000142951060();   // 0x0000000142951060
bool sub_0000000142953970(void*, void*, void*, void*, int, void*, void*);   // 0x0000000142953970
bool sub_0000000142959ED0(char const*, bool, int, ImVec2 const&);   // 0x0000000142959ED0
void sub_0000000142996790(float, float);   // 0x0000000142996790
float sub_0000000142997300();   // 0x0000000142997300
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000140662800
void sub_0000000140662800()
{
    void* pLocal1 = sub_00000001403A8980(sub_0000000140642760());
    static sub_0000000149E89790_Static s_t149E89790;
    static sub_0000000149E897C8_Static s_t149E897C8(sub_0000000140680690(pLocal1));
    if (sub_000000014066A300(&s_t149E897C8, sub_0000000140680690(pLocal1)))
    {
        Buffer tLocal2;
        String_000000014005D040(&s_t149E89790, sub_00000001406F2AF0(&tLocal2));
        FreeBuffer(tLocal2);
        Erase(&s_t149E897C8, sub_0000000140680690(pLocal1));
    }
    Object_1403D4670 tLocal3;
    if (sub_000000014294EC40((void*)"Load Debug Profiles", sub_00000001403D4670(&tLocal3, 0.0f, 0.0f)))
        sub_00000001406F24A0();
    sub_0000000142996790(0.0f, -1.0f);
    Object_1403D4670 tLocal4;
    if (sub_000000014294EC40((void*)"Refresh Text", sub_00000001403D4670(&tLocal4, 0.0f, 0.0f)))
    {
        Buffer tLocal5;
        String_000000014005D040(&s_t149E89790, sub_00000001406F2AF0(&tLocal5));
        FreeBuffer(tLocal5);
        Erase(&s_t149E897C8, sub_0000000140680690(pLocal1));
    }
    if (sub_0000000142950570((void*)"Profile", sub_000000014033DC20(&s_t149E897C8), 0))
    {
        void* pLocal6 = sub_00000001406806B0(pLocal1);
        void* pLocal7 = pLocal6;
        Object_140662800 tLocal8;
        sub_00000001406898F0(pLocal7, &tLocal8);
        Object_140662800_1 tLocal9;
        sub_0000000140646D00(pLocal7, &tLocal9);
        for (; sub_0000000140645A60(&tLocal8, &tLocal9); sub_000000014067B200(&tLocal8))
        {
            Object_140662800_2* pLocal10 = (Object_140662800_2*)sub_000000014067B030(&tLocal8);
            bool bLocal11 = sub_000000014034CF20(&s_t149E897C8, sub_0000000140479AF0((D2Record1403C3FE0Strc*)(&pLocal10->n28)));
            Object_1403D4670 tLocal12;
            ImVec2* pLocal13 = (ImVec2*)sub_00000001403D4670(&tLocal12, 0.0f, 0.0f);
            void* pLocal14 = sub_000000014033DC20(sub_0000000140479AF0((D2Record1403C3FE0Strc*)(&pLocal10->n28)));
            if (sub_0000000142959ED0((char const*)pLocal14, bLocal11, 0, *pLocal13))
            {
                sub_0000000140641E80(pLocal1, sub_0000000140479AF0((D2Record1403C3FE0Strc*)(&pLocal10->n28)));
                Buffer tLocal15;
                String_000000014005D040(&s_t149E89790, sub_00000001406F2AF0(&tLocal15));
                FreeBuffer(tLocal15);
            }
        }
        sub_0000000142951060();
    }
    char szLocal16[1024];
    strncpy(szLocal16, (const char*)sub_000000014033DC20(&s_t149E89790), 0x400);
    szLocal16[1023] = 0;
    Object_1403D4670 tLocal17;
    if (sub_0000000142953970((void*)"##source", szLocal16, (void*)0x400, sub_00000001403D4670(&tLocal17, -1.1754944e-38f, sub_0000000142997300() * 28.0f), 0x400, nullptr, nullptr))
    {
        Buffer tLocal18;
        unsigned char nLocal19;
        String_000000014005D040(&s_t149E89790, sub_00000001403353E0(&tLocal18, (void const*)szLocal16, (unsigned long long)sub_0000000140335370(&nLocal19)));
        FreeBuffer(tLocal18);
    }
    Object_1403D4670 tLocal20;
    if (sub_000000014294EC40((void*)"Update Profile", sub_00000001403D4670(&tLocal20, 0.0f, 0.0f)))
    {
        Object_140476C20 tLocal21;
        sub_0000000140476C20(&tLocal21);
        if (sub_00000001406F3B50(&s_t149E89790, &tLocal21) && !sub_0000000140642410(pLocal1, sub_0000000140473D50(&tLocal21)))
            LogWrite((char const*)"LootFilterParser", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugPanel.cpp", 0x70D, (char const*)"Failed to update active profile");
        sub_0000000140477470(&tLocal21);
    }
}
