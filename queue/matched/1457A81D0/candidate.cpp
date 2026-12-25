// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1457A7DB0;
struct Object_1457A89C0_1;
struct Object_1457A81D0;
struct Object_1457A81D0_1;
struct Object_1457A81D0_2;
struct Object_1457A81D0
{
    long long _unk0x00[5];
};
struct Object_1457A81D0_1
{
    long long _unk0x00[5];
};
struct Object_1457A81D0_2
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};

float sub_000000014033A980(void*);   // 0x000000014033A980
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_000000014577F3A0();   // 0x000000014577F3A0
void* sub_00000001457A7DB0(void*, Object_1457A7DB0*);   // 0x00000001457A7DB0
bool sub_00000001457A89C0(Object_1457A89C0_1*, Object_1457A7DB0*, void*, void*);   // 0x00000001457A89C0
bool sub_00000001457AB230(void*);   // 0x00000001457AB230
void* sub_00000001457AB790(void*, void*, void*);   // 0x00000001457AB790

// 0x00000001457A81D0
unsigned char sub_00000001457A81D0(Object_1457A81D0_2* pArg1, void* pArg2, void* pArg3)
{
    Object_1457A81D0 tLocal1;
    sub_00000001457A7DB0(&tLocal1, (Object_1457A7DB0*)pArg2);
    Object_1457A81D0_1 tLocal3;
    if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 1)
    {
        void* pLocal2 = sub_000000014033DC20(&tLocal3);
        void* pLocal4 = sub_000000014033DC20(&tLocal1);
        LogWrite("Telemetry", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\service\\message_enqueuer.cpp", 112, "MessageEnqueuer::Enqueue: pN='%s' mN='%s'", pLocal4, pLocal2);
    }
    if (!sub_00000001457AB230(pArg1->p18))
    {
        void* pLocal5 = pArg1->p20;
        sub_00000001457AB790(pLocal5, &tLocal1, &tLocal3);
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 1)
        {
            void* pLocal6 = sub_000000014033DC20(&tLocal3);
            void* pLocal7 = sub_000000014033DC20(&tLocal1);
            LogWrite("Telemetry", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\service\\message_enqueuer.cpp", 118, "Enqueue rejecting message: %s / %s", pLocal7, pLocal6);
        }
        unsigned char nLocal8 = 0;
        sub_000000014033A980(&tLocal1);
        return (unsigned char)nLocal8;
    }
    unsigned char nLocal9 = (unsigned char)sub_00000001457A89C0((Object_1457A89C0_1*)pArg1, (Object_1457A7DB0*)pArg2, 0, pArg3);
    sub_000000014033A980(&tLocal1);
    return (unsigned char)nLocal9;
}
