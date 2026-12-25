// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406426B0;
struct Object_140642270;
struct Object_140642270_1;
struct Object_140642270_2;
struct Object_140642270_3;
struct Object_140642270_3;
struct Object_140642270_3;
struct Object_140642270_6;
struct Object_140642270_7;
struct Object_140642270
{
    long long _unk0x00[5];
};
struct Object_140642270_1
{
    void* _unk0x00[3];
};
struct Object_140642270_2
{
    void* _unk0x00[3];
};
struct Object_140642270_3
{
    void* _unk0x00[3];
};
struct Object_140642270_6
{
    void* _unk0x00[3];
};
struct Object_140642270_7
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};

void* c_str(void*);   // 0x000000014033DC20
bool sub_000000014034CF20(void*, void*);   // 0x000000014034CF20
void* sub_00000001406426B0(Object_1406426B0*);   // 0x00000001406426B0
void* sub_0000000140645430(void*, void*);   // 0x0000000140645430
float sub_00000001406455D0(void*);   // 0x00000001406455D0
bool sub_0000000140645A60(void*, void*);   // 0x0000000140645A60
void* sub_0000000140646C90(void*, void*);   // 0x0000000140646C90
void sub_00000001406472F0(void*, void*, Object_140642270_3);   // 0x00000001406472F0
void* sub_0000000140648B80(void*, void*, void*);   // 0x0000000140648B80
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000140642270
bool sub_0000000140642270(Object_140642270_7* pArg1, void* pArg2)
{
    unsigned char nLocal1 = 0;
    void* pLocal2 = pArg1;
    Object_140642270 tLocal3;
    sub_0000000140645430(&tLocal3, pArg2);
    Object_140642270_1 tLocal4;
    sub_0000000140648B80(pLocal2, &tLocal4, &tLocal3);
    sub_00000001406455D0(&tLocal3);
    void* pLocal5 = pArg1;
    Object_140642270_2 tLocal6;
    if (sub_0000000140645A60(&tLocal4, sub_0000000140646C90(pLocal5, &tLocal6)))
    {
        void* pLocal7 = pArg1;
        Object_140642270_3 tLocal8;
        tLocal8 = *(Object_140642270_3*)(&tLocal4);
        Object_140642270_6 tLocal10;
        sub_00000001406472F0(pLocal7, &tLocal10, tLocal8);
        if (sub_000000014034CF20(&pArg1->n20, pArg2))
        {
            sub_00000001406426B0((Object_1406426B0*)pArg1);
        }
        nLocal1 = 1;
    }
    else
    {
        LogWrite("LootFilterConfiguration", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\LootFilter.cpp", 494, "Failed to find loot filter profile: %s", c_str(pArg2));
    }
    return *(bool*)&nLocal1;
}
