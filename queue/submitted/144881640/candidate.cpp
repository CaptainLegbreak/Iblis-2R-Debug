// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_140354060;
struct Object_140355D20;
struct Object_140A26150;
struct Object_144881640;
struct Object_144881640_1;
struct Object_144881640_2;
struct Object_144881640_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x27];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x27];
    unsigned char n68;                      // 0x68
};
struct Object_144881640_1
{
    void* _unk0x00[3];
};
struct Object_144881640
{
    char _unk0x00[0x10];
    Object_144881640_2* p10;                // 0x10
};
struct Object_140354060
{
    void* _unk0x00[12];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140335530(void*);   // 0x0000000140335530
// iblis: differs a destructor, called for a part of the object
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014033DF70(void*);   // 0x000000014033DF70
void* sub_0000000140354060(Object_140354060*, void*, void*, void*);   // 0x0000000140354060
void sub_0000000140355D20(Object_140355D20*);   // 0x0000000140355D20
void* sub_0000000140363840(void*);   // 0x0000000140363840
bool sub_00000001403DC650(void*);   // 0x00000001403DC650
void sub_000000014055D760(void*);   // 0x000000014055D760
bool sub_00000001405DA5E0(void*);   // 0x00000001405DA5E0
void* sub_00000001405DE3A0(void*, void*);   // 0x00000001405DE3A0
void sub_00000001406F6E40(void*, void*, void*, int);   // 0x00000001406F6E40
void* sub_0000000140A26150(Object_140A26150*, void*);   // 0x0000000140A26150
void* sub_0000000140F6A960(void*, void*, void*);   // 0x0000000140F6A960
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000144881640
void sub_0000000144881640(Object_144881640* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    Object_144881640* pLocal1 = pArg1;
    Object_144881640_1 tLocal2;
    bool bLocal3 = !sub_00000001405DA5E0(sub_00000001405DE3A0(pLocal1, &tLocal2));
    sub_000000014055D760(&tLocal2);
    if (bLocal3)
    {
        sub_0000000140335530(pArg4);
        return;
    }
    if (nArg2 != 0)
    {
        LogWrite((char const*)"GeoIp", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\GeoIp.cpp", 21, (char const*)"Geo IP query error: %d", nArg2);
        sub_0000000140335530(pArg4);
        return;
    }
    Object_140354060 tLocal4;
    sub_0000000140354060(&tLocal4, nullptr, (void*)0x400, nullptr);
    Object_140A26150* pLocal5 = (Object_140A26150*)(&pArg1->p10->n68);
    Buffer tLocal6;
    void* pLocal7 = sub_0000000140363840(sub_0000000140A26150(pLocal5, &tLocal6));
    Object_140A26150* pLocal8 = (Object_140A26150*)(&pArg1->p10->n68);
    Buffer tLocal9;
    void* pLocal10 = sub_000000014033DF70(sub_0000000140A26150(pLocal8, &tLocal9));
    bool bLocal11 = sub_00000001403DC650(sub_0000000140F6A960(&tLocal4, pLocal10, pLocal7));
    FreeBuffer(tLocal9);
    FreeBuffer(tLocal6);
    if (bLocal11)
    {
        Object_140A26150* pLocal12 = (Object_140A26150*)(&pArg1->p10->n68);
        Buffer tLocal13;
        LogWrite((char const*)"GeoIp", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\GeoIp.cpp", 28, (char const*)"Invalid JSON format: %s", sub_000000014033DC20(sub_0000000140A26150(pLocal12, &tLocal13)));
        FreeBuffer(tLocal13);
        sub_0000000140355D20((Object_140355D20*)(&tLocal4));
        sub_0000000140335530(pArg4);
        return;
    }
    sub_00000001406F6E40(&tLocal4, (void*)"country", &pArg1->p10->n18, 0);
    sub_00000001406F6E40(&tLocal4, (void*)"subdivision", &pArg1->p10->n40, 0);
    void* pLocal14 = sub_000000014033DC20(&pArg1->p10->n40);
    void* pLocal15 = sub_000000014033DC20(&pArg1->p10->n18);
    LogWrite((char const*)"GeoIp", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\GeoIp.cpp", 34, (char const*)"Geo IP response country: %s subdivision: %s", pLocal15, pLocal14);
    pArg1->p10->n10 = 1;
    sub_0000000140355D20((Object_140355D20*)(&tLocal4));
    sub_0000000140335530(pArg4);
}
