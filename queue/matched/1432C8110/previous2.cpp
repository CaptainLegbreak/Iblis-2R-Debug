// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_14101D360;
struct Object_1432C8110;
struct Object_1432C8110_1;
struct Object_1432C8110_1
{
    char _unk0x00[0x270];
    unsigned char n270;                     // 0x270
};
struct Object_1432C8110
{
    bool b00;                               // 0x00
    char _unk0x01[0x7];
    void* p08;                              // 0x08
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
void* LogFmt(void*, void*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs the types here are placeholders, and the code is the same
bool sub_000000014327F0E0();   // 0x000000014327F0E0
void* sub_00000001432C8560(void*, unsigned char);   // 0x00000001432C8560
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001432C8B50(void*, void*, void*, unsigned char, void*, void*, void*, unsigned char);   // 0x00000001432C8B50
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001432CC8A0(void*);   // 0x00000001432CC8A0
void* sub_00000001432CCD00(void*);   // 0x00000001432CCD00

// 0x00000001432C8110
void* sub_00000001432C8110(Object_1432C8110_1* pArg1, Object_14101D360* pArg2, Object_1432C8110* desc, void* objects)
{
    bool api = Byte(desc->b00) != Byte(9) ? desc->b00 : sub_000000014327F0E0();
    void* apiInstance = sub_00000001432C8560(pArg1, api);
    if (!apiInstance)
    {
        void* pLocal3;
        Object_14101D360* pLocal4 = (Object_14101D360*)(&pLocal3);
        LogFmt(pArg1, pArg2, 2, (void*)"pm_api::PlatformInstance::CreateDevice", *(void**)sub_000000014101D360(pLocal4, 1), (void*)"Unsupported API Backend");
        return pArg2;
    }
    if (!desc->p08)
    {
        void* pLocal5 = &pArg1->n270;
        void** pLocal6 = (void**)sub_00000001432CC8A0(pLocal5);
        for (void** pLocal7 = (void**)sub_00000001432CCD00(pLocal5); pLocal6 != pLocal7; ++pLocal6)
        {
            void* pLocal8;
            void* pLocal9;
            if (sub_000000014101F7F0((unsigned char*)(pLocal9 = *pLocal6, sub_00000001432C8B50(pArg1, &pLocal8, pLocal9, api, apiInstance, desc, objects, 0))))
            {
                sub_000000014101D360(pArg2, 0);
                return pArg2;
            }
        }
        void* pLocal10;
        Object_14101D360* pLocal11 = (Object_14101D360*)(&pLocal10);
        LogFmt(pArg1, pArg2, 2, (void*)"pm_api::PlatformInstance::CreateDevice", *(void**)sub_000000014101D360(pLocal11, 1), (void*)"No Compatible Gpus Found");
        return pArg2;
    }
    void* pLocal12 = desc->p08;
    sub_00000001432C8B50(pArg1, pArg2, pLocal12, api, apiInstance, desc, objects, 1);
    return pArg2;
}
