// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457C3F20;
struct Object_1457C3F20_1;
struct Object_1457C3F20_2;
struct Object_1457C3F20_2
{
    void* _unk0x00[3];
};
struct Object_1457C3F20_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x630];
    unsigned char n640;                     // 0x640
};
struct Object_1457C3F20
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    int n10;                                // 0x10
};

void* sub_0000000143671E00(void*, void*);   // 0x0000000143671E00
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_000000014577F3A0();   // 0x000000014577F3A0
void sub_00000001457C4020(void*, void*, int);   // 0x00000001457C4020
void* sub_00000001457C7480(void*, void*);   // 0x00000001457C7480
void sub_00000001457C7710(void*);   // 0x00000001457C7710
void* sub_00000001457C7820(void*, void*);   // 0x00000001457C7820
bool sub_00000001457C7980(void*);   // 0x00000001457C7980

// 0x00000001457C3F20
void sub_00000001457C3F20(Object_1457C3F20_1* pArg1)
{
    int nLocal1 = 0;
    do
    {
        Object_1457C3F20* pLocal2 = (Object_1457C3F20*)sub_0000000143671E00(pArg1->p08, &nLocal1);
        if (pLocal2 && pLocal2->n00 == 1)
        {
            void* pLocal3 = &pArg1->n640;
            Object_1457C3F20_2 tLocal4;
            sub_00000001457C7480(&tLocal4, sub_00000001457C7820(pLocal3, &pLocal2->n08));
            if (!sub_00000001457C7980(&tLocal4))
            {
                if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 4)
                    LogWrite((char const*)"Telemetry", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\http\\curl\\http_request_handler.curl.cpp", 415, (char const*)"CurlHttpRequestHandler: missing handle mapping");
            }
            else
                sub_00000001457C4020(pArg1, &tLocal4, pLocal2->n10);
            sub_00000001457C7710(&tLocal4);
        }
    } while (nLocal1 > 0);
}
