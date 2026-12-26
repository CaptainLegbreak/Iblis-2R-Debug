// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_1458003C0;
struct Object_1458003C0_1;
struct Object_145800450;
struct Object_1458012D0;
struct Object_1458012D0_1;
struct Object_1457FF8E0;
struct Object_1457FF8E0_1;
struct Object_1457FF8E0_2;
struct Object_1457FF8E0_3;
struct Object_1457FF8E0_4;
struct Object_1457FF8E0_5;
struct Object_1457FF8E0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    int n18;                            // 0x18
    char _unk0x1C[0x24];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x67];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0x27];
    void* pD0;                          // 0xD0
    unsigned char nD8;                  // 0xD8
};
struct Object_1457FF8E0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
};
struct Object_1457FF8E0_2
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x17];
};
struct Object_1457FF8E0_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
};
struct Object_1457FF8E0_4
{
    void* p00;                          // 0x00
};
struct Object_1457FF8E0_5
{
    unsigned int n00;                   // 0x00
};
struct Interface_1457FF8E0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*);
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140347B40(void*);   // 0x0000000140347B40
void* sub_0000000140379D00(void**, void**, void*);   // 0x0000000140379D00
void* sub_0000000140396220(void*);   // 0x0000000140396220
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_0000000140419150(void*, void*);   // 0x0000000140419150
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_000000014577F3A0();   // 0x000000014577F3A0
void sub_00000001458003C0(Object_1458003C0*, Object_1458003C0_1*);   // 0x00000001458003C0
void* sub_0000000145800450(Object_145800450*, void*);   // 0x0000000145800450
void* sub_00000001458012D0(Object_1458012D0*, Object_1458012D0_1*);   // 0x00000001458012D0
void* sub_0000000145801DD0(void*, void*, void*, void*);   // 0x0000000145801DD0
void sub_0000000145802760(void*);   // 0x0000000145802760
void sub_0000000145802790(void*);   // 0x0000000145802790
void sub_0000000145802A20(void*, void*);   // 0x0000000145802A20
bool sub_0000000145802B40(void*);   // 0x0000000145802B40
void* sub_0000000145802B80(void*);   // 0x0000000145802B80
void* sub_0000000145802BC0(void*);   // 0x0000000145802BC0
void* sub_0000000145812DC0(void*, void*, int);   // 0x0000000145812DC0

// 0x00000001457FF8E0
void sub_00000001457FF8E0(Object_1457FF8E0* pArg1)
{
    if (!sub_0000000145802B40(&pArg1->n40))
    {
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 1)
        {
            LogWrite("Telemetry", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\flowcontrol\\flow_controller.cpp", 86, "FlowControl: Rules persistence disabled, skipping load on startup");
        }
        return;
    }
    if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 1)
    {
        LogWrite("Telemetry", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\flowcontrol\\flow_controller.cpp", 100, "FlowControl: Loading cached rules");
    }
    void* pLocal1 = sub_0000000145802BC0(&pArg1->n40);
    char aLocal2[96];
    ((Interface_1457FF8E0*)pLocal1)->vf2(aLocal2);
    Object_1457FF8E0_1* pLocal3 = (Object_1457FF8E0_1*)aLocal2;
    if (pLocal3->n00)
    {
        char aLocal4[40];
        InlineString16(aLocal4);
        char aLocal5[40];
        InlineString16(aLocal5);
        void* pLocal7;
        Object_1457FF8E0_2 tLocal6;
        sub_00000001458012D0((Object_1458012D0*)sub_0000000145801DD0(&tLocal6.n28, aLocal4, &pLocal7, aLocal5), (Object_1458012D0_1*)(&pLocal3->n08));
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 1)
        {
            void* pLocal8 = c_str(aLocal5);
            void* pLocal9 = pLocal7;
            void* pLocal10 = c_str(aLocal4);
            LogWrite("Telemetry", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\flowcontrol\\flow_controller.cpp", 109, "FlowControl: Loaded cached rules: '%s, %lld, %s'", pLocal10, pLocal9, pLocal8);
        }
        Object_1457FF8E0_3 tLocal11;
        sub_0000000145812DC0(&tLocal11, aLocal5, pArg1->n18);
        if (tLocal11.n00)
        {
            void* pLocal12 = pLocal7;
            void* pLocal14;
            void* pLocal13 = ((Object_1457FF8E0_4*)sub_0000000145800450((Object_145800450*)pArg1, &pLocal14))->p00;
            void* pLocal15 = sub_0000000140419150(pLocal13, pLocal12);
            void* pLocal16 = sub_0000000140396220(pLocal15);
            void* pLocal17;
            sub_0000000140379D00(&pLocal17, &pLocal16, 0);
            if ((long long)sub_0000000140347B40(&pLocal17) < (long long)(unsigned long long)((Object_1457FF8E0_5*)sub_0000000145802B80(&pArg1->n08))->n00)
            {
                if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 1)
                {
                    LogWrite("Telemetry", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\flowcontrol\\flow_controller.cpp", 117, "FlowControl: Cached rules applied");
                }
                Erase(&pArg1->nA8, aLocal4);
                sub_0000000145802A20(&pArg1->nD8, &tLocal6);
                pArg1->pD0 = pLocal7;
                sub_00000001458003C0((Object_1458003C0*)pArg1, (Object_1458003C0_1*)(&pLocal7));
            }
            else
            {
                if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 1)
                {
                    LogWrite("Telemetry", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\flowcontrol\\flow_controller.cpp", 126, "FlowControl: Cached rules expired");
                }
            }
        }
        sub_0000000145802760(&tLocal11);
        FreeBuffer(*(Buffer*)aLocal5);
        FreeBuffer(*(Buffer*)aLocal4);
    }
    sub_0000000145802790(aLocal2);
}
