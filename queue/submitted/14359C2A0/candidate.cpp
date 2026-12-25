// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143561EB0_2;
struct Object_14359F650;
struct Object_14359F650_1;
struct Object_14359F650_2;
struct Object_14359F650_3;
struct Object_14359C2A0;
struct Object_14359C2A0_1;
struct Object_14359C2A0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x37];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x87];
    unsigned char nD8;                  // 0xD8
};
struct Object_14359C2A0_1
{
    unsigned char n00;                  // 0x00
};

extern int g_0000000148223AE4;   // 0x0000000148223AE4
bool sub_00000001403387D0(void*, int);   // 0x00000001403387D0
void* GetAllocator();   // 0x0000000143537290
void sub_00000001435963D0(Object_143561EB0_2*, int);   // 0x00000001435963D0
void* sub_000000014359F650(void*, void*, int, Object_14359F650*, Object_14359F650_1*, Object_14359F650_2*, Object_14359F650_3*);   // 0x000000014359F650
void* sub_00000001435A1C70(void*, void*);   // 0x00000001435A1C70
void sub_00000001435E8710(void*);   // 0x00000001435E8710
void sub_00000001437AC730(void*);   // 0x00000001437AC730
void sub_00000001437AC7B0(void*);   // 0x00000001437AC7B0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014359C2A0
void sub_000000014359C2A0(Object_14359C2A0* pArg1, void* pArg2, void* pArg3)
{
    if (sub_00000001403387D0(&pArg1->nD8, 5))
    {
        if (true)
        {
            LogWrite("tact", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_curl.cpp", 440, "Downloader is shutting down; cancelling request.");
        }
        sub_00000001435963D0((Object_143561EB0_2*)pArg3, g_0000000148223AE4);
        return;
    }
    void* pLocal1 = pArg1;
    void* pLocal2 = sub_000000014359F650(GetAllocator(), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\download_curl.cpp", 445, (Object_14359F650*)(&((Object_14359C2A0_1*)(&pArg1->n08))->n00), (Object_14359F650_1*)(&pLocal1), (Object_14359F650_2*)(&pArg3), (Object_14359F650_3*)(&pArg2));
    sub_00000001437AC730(&pArg1->n18);
    sub_00000001435A1C70(&pArg1->n50, &pLocal2);
    sub_00000001437AC7B0(&pArg1->n18);
    sub_00000001435E8710(pArg1);
}
