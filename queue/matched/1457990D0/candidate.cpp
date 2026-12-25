// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1457990D0;
struct Object_1457990D0
{
    char _unk0x00[0x60];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001403840C0(void*, void*, void*, void*);   // 0x00000001403840C0
void* sub_00000001405DEBA0(void*, void*, void*, void*, unsigned char);   // 0x00000001405DEBA0
void* sub_00000001419E9B50(void*, unsigned char, void*);   // 0x00000001419E9B50
void* sub_000000014376FA00(void*, int);   // 0x000000014376FA00
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_000000014577F3A0();   // 0x000000014577F3A0
extern "C" __declspec(dllimport) int GetLastError();
extern "C" __declspec(dllimport) int GetLocaleInfoA(int, int, void*, int);

// 0x00000001457990D0
void* sub_00000001457990D0(void* pArg1, void* pArg2)
{
    Object_1457990D0 tLocal1;
    int nLocal2 = GetLocaleInfoA(0, 92, &tLocal1, 85);
    if (nLocal2 == 0)
    {
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 3)
        {
            Buffer tLocal3;
            LogWrite((char const*)"Telemetry", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\platform\\standard_platform.win32.cpp", 506, (char const*)"Error retrieving locale: %s", sub_000000014033DC20(sub_000000014376FA00(&tLocal3, GetLastError())));
            FreeBuffer(tLocal3);
        }
        InlineString16(pArg2);
        return pArg2;
    }
    Buffer tLocal4;
    unsigned char nLocal5;
    sub_00000001403840C0(&tLocal4, &tLocal1, (void*)(long long)nLocal2, sub_0000000140335370(&nLocal5));
    void* pLocal6 = sub_00000001419E9B50(&tLocal4, 45, nullptr);
    if (pLocal6 != (void*)-1)
        sub_00000001405DEBA0(&tLocal4, pLocal6, (void*)1, (void*)1, 95);
    sub_0000000140335390(pArg2, &tLocal4);
    FreeBuffer(tLocal4);
    return pArg2;
}
