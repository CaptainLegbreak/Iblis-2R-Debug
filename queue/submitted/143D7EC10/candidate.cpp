// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_143C7A790;
struct Object_143C81DF0_1;
struct Object_143D19B10;
struct Object_143D1C670;
struct Object_143D49A70;
struct Object_143D7CAC0;
struct Object_143D850F0;
struct Object_143D85220;
struct Object_143D7EC10;
struct Object_143D7EC10_1;
struct Object_143D7EC10_2;
struct Object_143D7EC10
{
    long long _unk0x00[5];
};
struct Object_143D7EC10_1
{
    void* _unk0x00[6];
};
struct Object_143D7EC10_2
{
    long long _unk0x00[5];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143C7A790(Object_143C7A790*, int);   // 0x0000000143C7A790
void sub_0000000143C7C260(void*);   // 0x0000000143C7C260
void sub_0000000143C81DF0(Object_143C81DF0_1*, void*, void*);   // 0x0000000143C81DF0
bool sub_0000000143D18670(void*, void*);   // 0x0000000143D18670
void* sub_0000000143D186E0(void*);   // 0x0000000143D186E0
void* sub_0000000143D18700(void*);   // 0x0000000143D18700
void* sub_0000000143D19220(void*, void*);   // 0x0000000143D19220
void* sub_0000000143D19270(void*, void*);   // 0x0000000143D19270
bool sub_0000000143D19360(void*);   // 0x0000000143D19360
bool sub_0000000143D193B0(void*);   // 0x0000000143D193B0
void* sub_0000000143D194D0(void*);   // 0x0000000143D194D0
void* sub_0000000143D19B10(Object_143D19B10*);   // 0x0000000143D19B10
void* sub_0000000143D19B70(void*);   // 0x0000000143D19B70
bool sub_0000000143D1C670(Object_143D1C670*, void*, void*, Object_143D49A70*);   // 0x0000000143D1C670
bool sub_0000000143D7B370(void*);   // 0x0000000143D7B370
bool sub_0000000143D7B3C0(void*);   // 0x0000000143D7B3C0
void* sub_0000000143D7CAC0(Object_143D7CAC0*);   // 0x0000000143D7CAC0
void* sub_0000000143D850B0(void*);   // 0x0000000143D850B0
bool sub_0000000143D850F0(Object_143D850F0*);   // 0x0000000143D850F0
double sub_0000000143D85220(Object_143D85220*);   // 0x0000000143D85220
bool sub_0000000143D853D0(void*);   // 0x0000000143D853D0
bool sub_0000000143D85420(void*);   // 0x0000000143D85420
bool sub_0000000143D85470(void*);   // 0x0000000143D85470
void* sub_0000000143D85960(void*);   // 0x0000000143D85960

// 0x0000000143D7EC10
void sub_0000000143D7EC10(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_143D7EC10 tLocal1;
    InlineString16(&tLocal1);
    Object_143D7EC10_1 tLocal2;
    sub_0000000143D1C670((Object_143D1C670*)pArg1, pArg2, &tLocal1, (Object_143D49A70*)sub_0000000143C7A790((Object_143C7A790*)(&tLocal2), 0));
    sub_0000000143C7C260(&tLocal2);
    Object_143D7EC10_2 tLocal3;
    InlineString16(&tLocal3);
    void* pLocal4 = c_str(&tLocal1);
    void* pLocal5 = c_str(pArg3);
    sub_00000001404109E0(&tLocal3, (void*)"Received %s from %s\n", pLocal5, pLocal4);
    void* pLocal6 = c_str(&tLocal1);
    void* pLocal7 = c_str(pArg3);
    LogWrite("NOTIFICATION", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSNotificationService.cpp", 361, "Receieved Notification %s from %s", pLocal7, pLocal6);
    void* pLocal8 = pArg4;
    void* pLocal9;
    sub_0000000143D19220(pLocal8, &pLocal9);
    void* pLocal10;
    sub_0000000143D19270(pLocal8, &pLocal10);
    for (; sub_0000000143D18670(&pLocal9, &pLocal10); sub_0000000143D18700(&pLocal9))
    {
        void* pLocal11 = sub_0000000143D186E0(&pLocal9);
        if (sub_0000000143D7B3C0(pLocal11))
        {
            if (sub_0000000143D193B0(sub_0000000143D19B70(pLocal11)))
            {
                void* pLocal12 = c_str(sub_0000000143D19B10((Object_143D19B10*)sub_0000000143D19B70(pLocal11)));
                void* pLocal13 = c_str(sub_0000000143D194D0(pLocal11));
                sub_000000014033DA40(&tLocal3, (void*)"  %s: %s\n", pLocal13, pLocal12);
                void* pLocal14 = c_str(sub_0000000143D19B10((Object_143D19B10*)sub_0000000143D19B70(pLocal11)));
                void* pLocal15 = c_str(sub_0000000143D194D0(pLocal11));
                LogWrite("NOTIFICATION", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSNotificationService.cpp", 369, "%s: %s", pLocal15, pLocal14);
            }
            if (sub_0000000143D19360(sub_0000000143D19B70(pLocal11)))
            {
                void* pLocal16 = sub_000000014033EFC0(sub_0000000143D850B0(sub_0000000143D19B70(pLocal11)));
                void* pLocal17 = c_str(sub_0000000143D194D0(pLocal11));
                sub_000000014033DA40(&tLocal3, (void*)"  %s: <blob length %zu>\n", pLocal17, pLocal16);
                void* pLocal18 = sub_000000014033EFC0(sub_0000000143D850B0(sub_0000000143D19B70(pLocal11)));
                void* pLocal19 = c_str(sub_0000000143D194D0(pLocal11));
                LogWrite("NOTIFICATION", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSNotificationService.cpp", 374, "%s: <blob length %zu>", pLocal19, pLocal18);
            }
            if (sub_0000000143D7B370(sub_0000000143D19B70(pLocal11)))
            {
                void* pLocal20 = sub_0000000143D7CAC0((Object_143D7CAC0*)sub_0000000143D19B70(pLocal11));
                void* pLocal21 = sub_0000000143D7CAC0((Object_143D7CAC0*)sub_0000000143D19B70(pLocal11));
                void* pLocal22 = c_str(sub_0000000143D194D0(pLocal11));
                sub_000000014033DA40(&tLocal3, (void*)"  %s: %lu[%lx]\n", pLocal22, pLocal21, pLocal20);
                void* pLocal23 = sub_0000000143D7CAC0((Object_143D7CAC0*)sub_0000000143D19B70(pLocal11));
                void* pLocal24 = sub_0000000143D7CAC0((Object_143D7CAC0*)sub_0000000143D19B70(pLocal11));
                void* pLocal25 = c_str(sub_0000000143D194D0(pLocal11));
                LogWrite("NOTIFICATION", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSNotificationService.cpp", 379, "%s: %lu[%lx]", pLocal25, pLocal24, pLocal23);
            }
            if (sub_0000000143D85470(sub_0000000143D19B70(pLocal11)))
            {
                void* pLocal26 = sub_0000000143D85960(sub_0000000143D19B70(pLocal11));
                void* pLocal27 = sub_0000000143D85960(sub_0000000143D19B70(pLocal11));
                void* pLocal28 = c_str(sub_0000000143D194D0(pLocal11));
                sub_000000014033DA40(&tLocal3, (void*)"  %s: %ld[%lx]\n", pLocal28, pLocal27, pLocal26);
                void* pLocal29 = sub_0000000143D85960(sub_0000000143D19B70(pLocal11));
                void* pLocal30 = sub_0000000143D85960(sub_0000000143D19B70(pLocal11));
                void* pLocal31 = c_str(sub_0000000143D194D0(pLocal11));
                LogWrite("NOTIFICATION", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSNotificationService.cpp", 384, "%s: %ld[%lx]", pLocal31, pLocal30, pLocal29);
            }
            if (sub_0000000143D853D0(sub_0000000143D19B70(pLocal11)))
            {
                sub_000000014033DA40(&tLocal3, (void*)"  %s: %s\n", c_str(sub_0000000143D194D0(pLocal11)), sub_0000000143D850F0((Object_143D850F0*)sub_0000000143D19B70(pLocal11)) ? (void*)"true" : (void*)"false");
                LogWrite("NOTIFICATION", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSNotificationService.cpp", 389, "%s: %s", c_str(sub_0000000143D194D0(pLocal11)), sub_0000000143D850F0((Object_143D850F0*)sub_0000000143D19B70(pLocal11)) ? (void*)"true" : (void*)"false");
            }
            if (sub_0000000143D85420(sub_0000000143D19B70(pLocal11)))
            {
                double fLocal32 = sub_0000000143D85220((Object_143D85220*)sub_0000000143D19B70(pLocal11));
                void* pLocal33 = c_str(sub_0000000143D194D0(pLocal11));
                sub_000000014033DA40(&tLocal3, (void*)"  %s: %f\n", pLocal33, fLocal32);
                double fLocal34 = sub_0000000143D85220((Object_143D85220*)sub_0000000143D19B70(pLocal11));
                void* pLocal35 = c_str(sub_0000000143D194D0(pLocal11));
                LogWrite("NOTIFICATION", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSNotificationService.cpp", 394, "%s: %f", pLocal35, fLocal34);
            }
        }
        else
        {
            sub_000000014033DA40(&tLocal3, (void*)"  %s\n", c_str(sub_0000000143D194D0(pLocal11)));
            LogWrite("NOTIFICATION", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSNotificationService.cpp", 400, "%s", c_str(sub_0000000143D194D0(pLocal11)));
        }
    }
    sub_0000000143C81DF0((Object_143C81DF0_1*)pArg1, (void*)3, &tLocal3);
    FreeBuffer(*(Buffer*)(&tLocal3));
    FreeBuffer(*(Buffer*)(&tLocal1));
}
