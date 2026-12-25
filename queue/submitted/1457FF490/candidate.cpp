// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1457FF780_1;
struct Object_1457FF490;
struct Object_1457FF490_1;
struct Object_1457FF490_2;
struct Object_1457FF490_3;
struct Object_1457FF490_4;
struct Object_1457FF490_5;
struct Object_1457FF490_6;
struct Object_1457FF490
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x1F];
    unsigned char n50;                  // 0x50
    char _unk0x51[0xF];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x47];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0x27];
    void* pD0;                          // 0xD0
    char _unk0xD8[0x28];
    unsigned char n100;                 // 0x100
    char _unk0x101[0xF];
    unsigned char n110;                 // 0x110
    unsigned char n111;                 // 0x111
};
struct Object_1457FF490_1
{
    void* p00;                          // 0x00
};
struct Object_1457FF490_2
{
    unsigned int n00;                   // 0x00
};
struct Object_1457FF490_3
{
    void* _unk0x00[1];
};
struct Object_1457FF490_4
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1457FF490_5
{
    Object_1457FF490_4* p00;            // 0x00
};
struct Object_1457FF490_6
{
    void* _unk0x00[2];
};
struct Interface_1457FF490
{
    virtual void vf0();
    virtual bool vf1();
};

void* sub_00000001403622E0(void*);   // 0x00000001403622E0
bool sub_0000000140388CF0(long long, long long);   // 0x0000000140388CF0
void* sub_0000000140419150(void*, void*);   // 0x0000000140419150
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000145157C60(void*);   // 0x0000000145157C60
int sub_000000014577F3A0();   // 0x000000014577F3A0
void* sub_00000001457B9040(void*, void*, void*);   // 0x00000001457B9040
void sub_00000001457FF780(Object_1457FF780_1*);   // 0x00000001457FF780
void sub_00000001457FF8E0(void*);   // 0x00000001457FF8E0
void* sub_0000000145800450(void*, void*);   // 0x0000000145800450
void* sub_00000001458004B0(void*);   // 0x00000001458004B0
void* sub_0000000145802B80(void*);   // 0x0000000145802B80
void* sub_0000000145802BA0(void*);   // 0x0000000145802BA0
void* sub_0000000145802BE0(void*);   // 0x0000000145802BE0

// 0x00000001457FF490
void sub_00000001457FF490(Object_1457FF490* pArg1)
{
    if (!pArg1->n110)
    {
        sub_00000001457FF8E0(pArg1);
        pArg1->n110 = 1;
    }
    if (pArg1->n111)
    {
        if (!pArg1->n100 && sub_000000014577F3A0() && sub_000000014577F3A0() <= 2)
        {
            LogWrite("Telemetry", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\flowcontrol\\flow_controller.cpp", 145, "FlowControl: controller shutting down, allowing sends");
        }
        pArg1->n100 = 1;
        return;
    }
    void* pLocal1 = sub_0000000145802BA0(&pArg1->n50);
    if (!((Interface_1457FF490*)pLocal1)->vf1())
    {
        void* pLocal2 = pArg1->pD0;
        void* pLocal4;
        void* pLocal3 = ((Object_1457FF490_1*)sub_0000000145800450(pArg1, &pLocal4))->p00;
        void* pLocal5 = sub_0000000140419150(pLocal3, pLocal2);
        void* pLocal6 = sub_00000001403622E0((void*)(unsigned long long)((Object_1457FF490_2*)sub_0000000145802B80(&pArg1->n08))->n00);
        if (sub_0000000140388CF0((long long)pLocal5, (long long)pLocal6))
        {
            void* pLocal7;
            *(Object_1457FF490_3*)&pArg1->pD0 = *(Object_1457FF490_3*)&((Object_1457FF490_1*)sub_0000000145800450(pArg1, &pLocal7))->p00;
            if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 1)
            {
                LogWrite("Telemetry", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\flowcontrol\\flow_controller.cpp", 171, "FlowControl: Fetching rules from ingest.");
            }
            Object_1457FF490_5* pLocal8 = (Object_1457FF490_5*)sub_0000000145802BE0(&pArg1->n30);
            void* pLocal9 = pLocal8->p00->p08;
            Object_1457FF490_6 tLocal10;
            sub_00000001457B9040(&tLocal10, &pArg1->n60, 0);
            void* pLocal11 = sub_00000001458004B0(pArg1);
            ((void (*)(void*, void*, void*, void*))pLocal9)(pLocal8, &pArg1->nA8, pLocal11, &tLocal10);
            sub_0000000145157C60(&tLocal10);
        }
        return;
    }
    sub_00000001457FF780((Object_1457FF780_1*)pArg1);
}
