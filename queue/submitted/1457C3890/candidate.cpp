// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct LootFilterString;
struct Object_14578F7F0;
struct Object_1457C3890;
struct Object_1457C3890_1;
struct Object_1457C3890_2;
struct Object_1457C3890_3;
struct Object_1457C3890_4;
struct Object_1457C3890_5;
struct Object_1457C3890
{
    void* _unk0x00[2];
};
struct Object_1457C3890_1
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
    char _unk0x2C[0x4];
};
struct Object_1457C3890_2
{
    long long _unk0x00[5];
};
struct Object_1457C3890_3
{
    void* _unk0x00[5];
};
struct alignas(8) Object_1457C3890_4
{
    long long _unk0x00[15];
};
struct Object_1457C3890_5
{
    void* _unk0x00[5];
};

struct Object_1412B4C60
{
    ~Object_1412B4C60();   // 0x0000000145157DA0
    void* _unk0x00[1];
};
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* Erase(void*, void*);   // 0x00000001403BFE60
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000145157880(void*);   // 0x0000000145157880
bool sub_0000000145158320(void*);   // 0x0000000145158320
void* sub_0000000145158480(void*);   // 0x0000000145158480
void sub_0000000145158D80(void*, void*);   // 0x0000000145158D80
void* sub_000000014515CCD0(void*, void*);   // 0x000000014515CCD0
int sub_000000014577F3A0();   // 0x000000014577F3A0
void* sub_000000014578F7F0(Object_14578F7F0*);   // 0x000000014578F7F0
void* sub_00000001457A7C10(void*, void*);   // 0x00000001457A7C10

// 0x00000001457C3890
void sub_00000001457C3890(void* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    Object_1457C3890 tLocal1;
    sub_000000014515CCD0(pArg4, &tLocal1);
    if (!sub_0000000145158320(&tLocal1))
    {
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 2)
        {
            LogWrite("Telemetry", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\http\\curl\\http_request_handler.curl.cpp", 224, "CurlHttpRequestHandler: null response handler for response '%s'", c_str(pArg3));
        }
        sub_0000000145157880(&tLocal1);
        return;
    }
    Object_1457C3890_1 tLocal2;
    sub_000000014578F7F0((Object_14578F7F0*)(&tLocal2));
    tLocal2.n28 = nArg2;
    Object_1457C3890_2 tLocal3;
    Erase(&tLocal3, pArg3);
    unsigned char nLocal5;
    Object_1457C3890_3 tLocal4;
    String_143E5C680(&tLocal4, (void const*)"Content-Length", (unsigned long long)Allocator_143E5C680(&nLocal5));
    Object_1457C3890_4 tLocal6;
    sub_0000000140387B90((LootFilterString*)sub_00000001457A7C10(&tLocal6, &tLocal4), (void*)"0");
    FreeBuffer(*(Buffer*)(&tLocal4));
    unsigned char nLocal8;
    Object_1457C3890_5 tLocal7;
    String_143E5C680(&tLocal7, (void const*)"GDP-Logging", (unsigned long long)Allocator_143E5C680(&nLocal8));
    sub_0000000140387B90((LootFilterString*)sub_00000001457A7C10(&tLocal6, &tLocal7), (void*)"CurlHttpRequestHandler::ReportClientError");
    FreeBuffer(*(Buffer*)(&tLocal7));
    void* pLocal9 = sub_0000000145158480(&tLocal1);
    sub_0000000145158D80(pLocal9, &tLocal2);
    ((Object_1412B4C60*)(&tLocal2))->Object_1412B4C60::~Object_1412B4C60();
    sub_0000000145157880(&tLocal1);
}
