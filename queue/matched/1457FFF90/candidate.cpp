// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1458003C0;
struct Object_1458003C0_1;
struct Object_145800450;
struct Object_145800D60_1;
struct Object_1457FFF90;
struct Object_1457FFF90_1;
struct Object_1457FFF90_2;
struct Object_1457FFF90_3;
struct Value_145800D60
{
    Value_145800D60(Object_145800D60_1*);   // 0x0000000145800D60
    // iblis: differs a constructor
    ~Value_145800D60();   // 0x00000001458028D0
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[88];
};
struct Object_1457FFF90
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    char _unk0x1C[0x24];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x67];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0x2F];
    unsigned char nD8;                  // 0xD8
};
struct Object_1457FFF90_1
{
    void* _unk0x00[6];
};
struct Object_1457FFF90_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1457FFF90_3
{
    void* _unk0x00[4];
};
struct Interface_1457FFF90
{
    virtual void vf0();
    virtual void vf1(const Value_145800D60&);
};
struct Interface_1457FFF90_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*);
};

void* c_str(void*);   // 0x000000014033DC20
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* Erase(void*, void*);   // 0x00000001403BFE60
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_000000014577F3A0();   // 0x000000014577F3A0
bool sub_00000001457B3ED0(int);   // 0x00000001457B3ED0
void sub_00000001458003C0(Object_1458003C0*, Object_1458003C0_1*);   // 0x00000001458003C0
void* sub_0000000145800450(Object_145800450*, void*);   // 0x0000000145800450
void* sub_0000000145801A10(void*, void*, void*, void*);   // 0x0000000145801A10
void* sub_0000000145801AA0(void*);   // 0x0000000145801AA0
void* sub_0000000145801AC0(void*);   // 0x0000000145801AC0
void sub_0000000145802760(void*);   // 0x0000000145802760
void sub_0000000145802A20(void*, void*);   // 0x0000000145802A20
bool sub_0000000145802B40(void*);   // 0x0000000145802B40
void* sub_0000000145802BC0(void*);   // 0x0000000145802BC0
void* sub_0000000145812DC0(void*, void*, int);   // 0x0000000145812DC0

// 0x00000001457FFF90
bool sub_00000001457FFF90(Object_1457FFF90* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 1)
    {
        LogWrite("Telemetry", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\flowcontrol\\flow_controller.cpp", 184, "FlowControl: Ingest server returned HTTP status code %d", nArg2);
    }
    if (sub_00000001457B3ED0(nArg2))
    {
        if (!sub_00000001403975D0(pArg3))
        {
            if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 1)
            {
                LogWrite("Telemetry", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\flowcontrol\\flow_controller.cpp", 190, "FlowControl: Received Etag : %s", c_str(pArg3));
            }
            Erase(&pArg1->nA8, pArg3);
        }
        else
        {
            if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 4)
            {
                LogWrite("Telemetry", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\flowcontrol\\flow_controller.cpp", 195, "FlowControl: HTTP response header doesn't have an eTag.");
            }
        }
        Object_1457FFF90_1 tLocal1;
        sub_0000000145812DC0(&tLocal1, pArg4, pArg1->n18);
        if (((Object_1457FFF90_2*)sub_0000000145801AC0(&tLocal1))->n00)
        {
            if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 1)
            {
                LogWrite("Telemetry", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\flowcontrol\\flow_controller.cpp", 202, "FlowControl: Flow control rules were successfully updated: '%s'", c_str(pArg4));
            }
            sub_0000000145802A20(&pArg1->nD8, sub_0000000145801AA0(&tLocal1));
            void* pLocal2;
            sub_0000000145800450((Object_145800450*)pArg1, &pLocal2);
            void* pLocal3 = &pLocal2;
            sub_00000001458003C0((Object_1458003C0*)pArg1, (Object_1458003C0_1*)pLocal3);
            if (sub_0000000145802B40(&pArg1->n40))
            {
                void* pLocal4 = sub_0000000145802BC0(&pArg1->n40);
                Object_1457FFF90_3 tLocal5;
                ((Interface_1457FFF90*)pLocal4)->vf1({ (Object_145800D60_1*)sub_0000000145801A10(&tLocal5, pArg3, pLocal3, pArg4) });
            }
        }
        sub_0000000145802760(&tLocal1);
    }
    else
    {
        if (nArg2 == 304)
        {
            if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 1)
            {
                LogWrite("Telemetry", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\flowcontrol\\flow_controller.cpp", 227, "FlowControl: Content Not Modified: %d %s", nArg2, c_str(&pArg1->nA8));
            }
            void* pLocal6;
            sub_0000000145800450((Object_145800450*)pArg1, &pLocal6);
            void* pLocal7 = &pLocal6;
            sub_00000001458003C0((Object_1458003C0*)pArg1, (Object_1458003C0_1*)pLocal7);
            if (sub_0000000145802B40(&pArg1->n40))
            {
                void* pLocal8 = sub_0000000145802BC0(&pArg1->n40);
                ((Interface_1457FFF90_1*)pLocal8)->vf3(pLocal7);
            }
        }
        else
        {
            if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 4)
            {
                LogWrite("Telemetry", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\flowcontrol\\flow_controller.cpp", 241, "FlowControl: Rule fetch failure, HTTP status code %d", nArg2);
            }
            return false;
        }
    }
    return true;
}
