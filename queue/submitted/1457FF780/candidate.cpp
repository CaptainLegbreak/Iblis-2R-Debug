// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef bool (*Fn_1457FF780)(void*, void*);
typedef void (*Fn_1457FF780_1)(void*, void*, void*, void*);
struct Object_1457FF780;
struct Object_1457FF780_1;
struct Object_1457FF780_2;
struct Object_1457FF780_3;
struct Object_1457FF780_4;
struct Object_1457FF780_4
{
    void* _unk0x00[2];
};
struct Object_1457FF780_3
{
    char _unk0x00[0x8];
    Fn_1457FF780_1 p08;                     // 0x08
};
struct Object_1457FF780_2
{
    char _unk0x00[0x8];
};
struct Object_1457FF780_1
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x1F];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x1F];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x37];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x27];
    Object_1457FF780_2 tD0;                 // 0xD0
};
struct Object_1457FF780
{
    char _unk0x00[0x18];
    Fn_1457FF780 p18;                       // 0x18
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000145157C60(void*);   // 0x0000000145157C60
int sub_000000014577F3A0();   // 0x000000014577F3A0
void* sub_00000001457B9040(void*, void*, void*);   // 0x00000001457B9040
void* sub_0000000145800450(void*, void*);   // 0x0000000145800450
void* sub_00000001458004B0(void*);   // 0x00000001458004B0
void* sub_0000000145802BA0(void*);   // 0x0000000145802BA0
void* sub_0000000145802BE0(void*);   // 0x0000000145802BE0

// 0x00000001457FF780
void sub_00000001457FF780(Object_1457FF780_1* pArg1)
{
    Object_1457FF780** pLocal1 = (Object_1457FF780**)sub_0000000145802BA0(&pArg1->n50);
    Fn_1457FF780 pLocal2 = (*pLocal1)->p18;
    void* pLocal3;
    void* pLocal4 = sub_0000000145800450(pArg1, &pLocal3);
    if (pLocal2(pLocal1, pLocal4))
    {
        void* pLocal5;
        pArg1->tD0 = *(Object_1457FF780_2*)sub_0000000145800450(pArg1, &pLocal5);
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 1)
            LogWrite((char const*)"Telemetry", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\flowcontrol\\flow_controller.cpp", 283, (char const*)"FlowControl: Retrying rule fetch");
        Object_1457FF780_3** pLocal6 = (Object_1457FF780_3**)sub_0000000145802BE0(&pArg1->n30);
        Fn_1457FF780_1 pLocal7 = (*pLocal6)->p08;
        Object_1457FF780_4 tLocal8;
        sub_00000001457B9040(&tLocal8, &pArg1->n70, nullptr);
        void* pLocal9 = sub_00000001458004B0(pArg1);
        pLocal7(pLocal6, &pArg1->nA8, pLocal9, &tLocal8);
        sub_0000000145157C60(&tLocal8);
    }
}
