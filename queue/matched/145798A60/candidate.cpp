// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_145798A60;
struct Object_1457E7870;
struct Object_145798A60
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x27];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x27];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x27];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x27];
    unsigned char nF8;                      // 0xF8
    char _unk0xF9[0x27];
    unsigned char n120;                     // 0x120
};
struct Object_1457E7870
{
    void* _unk0x00[20];
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_000000014949A760[];   // 0x000000014949A760
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_000000014577F3A0();   // 0x000000014577F3A0
void* sub_00000001457992C0(void*, void*, void*);   // 0x00000001457992C0
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001457996B0(void*, void*, void*);   // 0x00000001457996B0
void* sub_00000001457998B0(void*, void*, void*);   // 0x00000001457998B0
void* sub_0000000145799B20(void*, void*, void*);   // 0x0000000145799B20
void* sub_0000000145799C40(void*, void*, void*);   // 0x0000000145799C40
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014579A430(void*, void*);   // 0x000000014579A430
void* sub_000000014579A5E0(void*, void*);   // 0x000000014579A5E0
void* sub_000000014579A7D0(void*, void*);   // 0x000000014579A7D0
void* sub_000000014579BCE0(void*);   // 0x000000014579BCE0
void* sub_000000014579C810(void*, void*);   // 0x000000014579C810
bool sub_000000014579D130(void*);   // 0x000000014579D130
void* sub_00000001457E5CA0(void*);   // 0x00000001457E5CA0
void sub_00000001457E5D10(void*);   // 0x00000001457E5D10
bool sub_00000001457E5D40(void*);   // 0x00000001457E5D40
void sub_00000001457E7070(void*);   // 0x00000001457E7070
void sub_00000001457E7870(Object_1457E7870*);   // 0x00000001457E7870
void* sub_00000001457EB3E0(void*, void*);   // 0x00000001457EB3E0

// 0x0000000145798A60
void* sub_0000000145798A60(Object_145798A60* pArg1)
{
    sub_000000014579BCE0(pArg1);
    pArg1->p00 = g_000000014949A760;
    InlineString16(&pArg1->n08);
    InlineString16(&pArg1->n30);
    InlineString16(&pArg1->n58);
    InlineString16(&pArg1->n80);
    InlineString16(&pArg1->nA8);
    InlineString16(&pArg1->nD0);
    InlineString16(&pArg1->nF8);
    InlineString16(&pArg1->n120);
    Object_1457E7870 tLocal1;
    sub_00000001457E7070(&tLocal1);
    void* pLocal2;
    sub_00000001457E5CA0(&pLocal2);
    if (!sub_000000014579D130(&tLocal1))
    {
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 3)
            LogWrite((char const*)"Telemetry", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\platform\\standard_platform.win32.cpp", 402, (char const*)"StandardPlatform: WmiAccessor failed to initialize.");
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 3)
        {
            Buffer tLocal3;
            LogWrite((char const*)"Telemetry", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\platform\\standard_platform.win32.cpp", 403, (char const*)"StandardPlatform: wmi.Errors:\r\n %s", sub_000000014033DC20(sub_000000014579C810(&tLocal1, &tLocal3)));
            FreeBuffer(tLocal3);
        }
    }
    if (!sub_00000001457E5D40(&pLocal2) && sub_000000014577F3A0() && sub_000000014577F3A0() <= 3)
        LogWrite((char const*)"Telemetry", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\platform\\standard_platform.win32.cpp", 407, (char const*)"StandardPlatform: Registry failed to initialize.");
    Buffer tLocal4;
    String_000000014005D040(&pArg1->n30, sub_0000000145799C40(&tLocal4, &tLocal1, &pLocal2));
    FreeBuffer(tLocal4);
    Buffer tLocal5;
    String_000000014005D040(&pArg1->n08, sub_00000001457992C0(&tLocal5, &tLocal1, &pLocal2));
    FreeBuffer(tLocal5);
    Buffer tLocal6;
    String_000000014005D040(&pArg1->n58, sub_00000001457996B0(&tLocal6, &tLocal1, &pLocal2));
    FreeBuffer(tLocal6);
    Buffer tLocal7;
    String_000000014005D040(&pArg1->n80, sub_00000001457998B0(&tLocal7, &tLocal1, &pLocal2));
    FreeBuffer(tLocal7);
    Buffer tLocal8;
    String_000000014005D040(&pArg1->nA8, sub_0000000145799B20(&tLocal8, &tLocal1, &pLocal2));
    FreeBuffer(tLocal8);
    void* pLocal9;
    sub_00000001457EB3E0(&pLocal9, &tLocal1);
    Buffer tLocal10;
    String_000000014005D040(&pArg1->nD0, sub_000000014579A430(&tLocal10, &pLocal9));
    FreeBuffer(tLocal10);
    Buffer tLocal11;
    String_000000014005D040(&pArg1->nF8, sub_000000014579A5E0(&tLocal11, &pLocal9));
    FreeBuffer(tLocal11);
    Buffer tLocal12;
    String_000000014005D040(&pArg1->n120, sub_000000014579A7D0(&tLocal12, &pLocal9));
    FreeBuffer(tLocal12);
    sub_00000001457E5D10(&pLocal2);
    sub_00000001457E7870(&tLocal1);
    return pArg1;
}
