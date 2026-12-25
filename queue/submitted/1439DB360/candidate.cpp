// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_1439DDB70;
struct Object_1439E53C0;
struct Object_1439DB360;
struct Object_1439DB360
{
    unsigned char _unk0x00;
    unsigned char n01;                  // 0x01
    unsigned short _unk0x02;
    int _unk0x04;
    void* _unk0x08[3];
};

void* sub_0000000140338050(void*, unsigned char);   // 0x0000000140338050
void* sub_00000001403380C0(void*, void*);   // 0x00000001403380C0
bool sub_00000001439DDB70(Object_1439DDB70*, long long);   // 0x00000001439DDB70
void sub_00000001439E53C0(Object_1439E53C0*, void*, void*);   // 0x00000001439E53C0
unsigned short sub_00000001439E6F20();   // 0x00000001439E6F20
extern "C" unsigned long long strlen(const char*);
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001439DB360
void sub_00000001439DB360(void* pArg1, void* pArg2, void* pArg3, E8 nArg4)
{
    nArg4 == (E8)61 || nArg4 == (E8)62 || nArg4 == (E8)63 || nArg4 == (E8)64 || nArg4 == (E8)68 || nArg4 == (E8)70 || nArg4 == (E8)71 || (_wassert(L"type == QueueType::StringData || type == QueueType::ThreadName || type == QueueType::CustomStringData || type == QueueType::PlotName || type == QueueType::FrameName || type == QueueType::ExternalName || type == QueueType::ExternalThreadName", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\client\\TracyProfiler.cpp", 0x840), 0);
    Object_1439DB360 tLocal1;
    sub_0000000140338050(&tLocal1, (unsigned char)nArg4);
    sub_00000001403380C0(&tLocal1.n01, pArg2);
    unsigned long long nLocal2 = strlen((const char*)pArg3);
    nLocal2 <= (unsigned long long)(unsigned int)sub_00000001439E6F20() || (_wassert(L"len <= std::numeric_limits<uint16_t>::max()", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\client\\TracyProfiler.cpp", 0x847), 0);
    unsigned short nLocal3 = *(unsigned short*)((char*)&nLocal2 + 0);
    sub_00000001439DDB70((Object_1439DDB70*)pArg1, (long long)((char*)(void*)((long long*)((void*)"\t"))[(unsigned int)(int)nArg4] + 2 + (unsigned long long)(unsigned int)nLocal3));
    sub_00000001439E53C0((Object_1439E53C0*)pArg1, &tLocal1, (void*)((long long*)((void*)"\t"))[(unsigned int)(int)nArg4]);
    sub_00000001439E53C0((Object_1439E53C0*)pArg1, &nLocal3, (void*)2);
    sub_00000001439E53C0((Object_1439E53C0*)pArg1, pArg3, (void*)(unsigned long long)(unsigned int)nLocal3);
}
