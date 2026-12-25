// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_1439DDB70;
struct Object_1439E53C0;
struct Object_1439DDCC0;
struct Object_1439DDCC0
{
    unsigned char _unk0x00;
    unsigned char n01;                  // 0x01
    unsigned short _unk0x02;
    int _unk0x04;
    void* _unk0x08[4];
};

void* sub_0000000140338050(void*, unsigned char);   // 0x0000000140338050
void* sub_00000001403380C0(void*, void*);   // 0x00000001403380C0
int sub_0000000143926040();   // 0x0000000143926040
bool sub_00000001439DDB70(Object_1439DDB70*, long long);   // 0x00000001439DDB70
void sub_00000001439E53C0(Object_1439E53C0*, void*, void*);   // 0x00000001439E53C0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001439DDCC0
void sub_00000001439DDCC0(void* pArg1, void* pArg2, void* pArg3, unsigned long long nArg4, E8 nArg5)
{
    nArg5 == (E8)69 || (_wassert(L"type == QueueType::FrameImageData", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\client\\TracyProfiler.cpp", 0x853), 0);
    Object_1439DDCC0 tLocal1;
    sub_0000000140338050(&tLocal1, (unsigned char)nArg5);
    sub_00000001403380C0(&tLocal1.n01, pArg2);
    nArg4 <= (unsigned long long)(unsigned int)sub_0000000143926040() || (_wassert(L"len <= std::numeric_limits<uint32_t>::max()", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\client\\TracyProfiler.cpp", 0x859), 0);
    (char*)(void*)((long long*)((void*)"\t"))[(unsigned int)(int)nArg5] + 4 + nArg4 <= (void*)0x40000 || (_wassert(L"QueueDataSize[(int)type] + sizeof( uint32_t ) + len <= TargetFrameSize", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\client\\TracyProfiler.cpp", 0x85A), 0);
    unsigned int nLocal2 = *(int*)&nArg4;
    sub_00000001439DDB70((Object_1439DDB70*)pArg1, (long long)((char*)(void*)((long long*)((void*)"\t"))[(unsigned int)(int)nArg5] + 4 + (unsigned long long)nLocal2));
    sub_00000001439E53C0((Object_1439E53C0*)pArg1, &tLocal1, (void*)((long long*)((void*)"\t"))[(unsigned int)(int)nArg5]);
    sub_00000001439E53C0((Object_1439E53C0*)pArg1, &nLocal2, (void*)4);
    sub_00000001439E53C0((Object_1439E53C0*)pArg1, pArg3, (void*)(unsigned long long)nLocal2);
}
