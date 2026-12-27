// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101D360;
struct Object_14327DCC0;
struct Object_14327DCC0_1;
struct Object_1432C8680_1;
struct Object_1432C99C0;
struct Object_1432CB870_1;
struct Object_1432CB870_3;
struct Object_1432C8B50;
struct Object_1432C8B50_1;
struct Object_1432C8B50_2;
struct Object_1432C8B50_3;
struct Object_1432C8B50_4;
struct Object_1432C8B50_5;
struct Object_1432C8B50_6;
struct Object_1432C8B50_7;
struct Object_1432C8B50
{
    char _unk0x00[0x11];
    unsigned char n11;                  // 0x11
    char _unk0x12[0x1B6];
    unsigned char n1C8;                 // 0x1C8
};
struct Object_1432C8B50_1
{
    void* p00;                          // 0x00
};
#pragma pack(push, 4)
struct alignas(4) Object_1432C8B50_2
{
    int _unk0x00, _unk0x04;
};
#pragma pack(pop)
struct Object_1432C8B50_3
{
    void* _unk0x00[5];
};
struct Object_1432C8B50_4
{
    unsigned char n00;                  // 0x00
};
#pragma pack(push, 4)
struct alignas(4) Object_1432C8B50_5
{
    int _unk0x00, _unk0x04;
};
#pragma pack(pop)
#pragma pack(push, 4)
struct alignas(4) Object_1432C8B50_6
{
    int _unk0x00, _unk0x04;
};
#pragma pack(pop)
struct Object_1432C8B50_7
{
    void* p00;                          // 0x00
};
struct Interface_1432C8B50
{
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(void*, void*, void*, void*, void*);
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
void* LogFmt(Object_14327DCC0*, Object_14327DCC0_1*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs it takes any number of arguments after these
void* sub_00000001432C8680(Object_1432C8680_1*, void*, unsigned char);   // 0x00000001432C8680
void* sub_00000001432C99C0(Object_1432C99C0*, void*, void*);   // 0x00000001432C99C0
void* sub_00000001432CB870(Object_1432CB870_3*, Object_1432CB870_1*, unsigned char);   // 0x00000001432CB870

// 0x00000001432C8B50
void* sub_00000001432C8B50(void* pArg1, Object_1432C8B50_7* pArg2, void* gpu, unsigned char api, void* apiInstance, void* desc, Object_1432C8B50_4* pArg7, unsigned char logErrors)
{
    Object_1432C8B50* pLocal1 = (Object_1432C8B50*)sub_00000001432C8680((Object_1432C8680_1*)pArg1, gpu, api);
    bool firstCheck = !pLocal1;
    if (!pLocal1)
    {
        pLocal1 = (Object_1432C8B50*)sub_00000001432CB870((Object_1432CB870_3*)pArg1, (Object_1432CB870_1*)gpu, api);
    }
    void* result;
    sub_000000014101D360((Object_14101D360*)(&result), 1);
    if (firstCheck || pLocal1->n11)
    {
        Object_1432C8B50_2 tLocal4;
        result = ((Object_1432C8B50_1*)((Interface_1432C8B50*)apiInstance)->vf2(&tLocal4, gpu, desc, pArg7, pLocal1))->p00;
        if (sub_000000014101F7F0((unsigned char*)(&result)))
        {
            Object_1432C8B50_3 tLocal5;
            sub_00000001432C99C0((Object_1432C99C0*)(&pLocal1->n1C8), &tLocal5, &pArg7->n00);
        }
    }
    if (logErrors && !sub_000000014101F7F0((unsigned char*)(&result)))
    {
        if (!pLocal1->n11)
        {
            Object_1432C8B50_5 tLocal6;
            LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)(&tLocal6), 2, (void*)"pm_api::PlatformInstance::CreateDevice", result, (void*)"Unsupported API Backend");
        }
        else
        {
            Object_1432C8B50_6 tLocal7;
            LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)(&tLocal7), 2, (void*)"pm_api::PlatformInstance::CreateDevice", result, (void*)"CreateDevice Failed");
        }
    }
    pArg2->p00 = result;
    return pArg2;
}
