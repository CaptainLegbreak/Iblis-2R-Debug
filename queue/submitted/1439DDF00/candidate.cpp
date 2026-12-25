// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439DDB70;
struct Object_1439E53C0;
struct Object_1439DDF00;
struct Object_1439DDF00_1;
struct Object_1439DDF00
{
    unsigned char _unk0x00;
    unsigned char n01;                  // 0x01
    unsigned short _unk0x02;
    int _unk0x04;
    void* _unk0x08[3];
};
struct Object_1439DDF00_1
{
    unsigned int n00;                   // 0x00
    unsigned char n04;                  // 0x04
};

void* sub_0000000140338050(void*, unsigned char);   // 0x0000000140338050
void* sub_00000001403380C0(void*, void*);   // 0x00000001403380C0
bool sub_00000001439DDB70(Object_1439DDB70*, long long);   // 0x00000001439DDB70
void sub_00000001439E53C0(Object_1439E53C0*, void*, void*);   // 0x00000001439E53C0
unsigned short sub_00000001439E6F20();   // 0x00000001439E6F20
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001439DDF00
void sub_00000001439DDF00(void* pArg1, void* pArg2)
{
    Object_1439DDF00_1* pLocal1 = (Object_1439DDF00_1*)pArg2;
    Object_1439DDF00 tLocal2;
    sub_0000000140338050(&tLocal2, 65);
    sub_00000001403380C0(&tLocal2.n01, pArg2);
    unsigned int nLocal3 = pLocal1->n00;
    nLocal3 <= (unsigned int)sub_00000001439E6F20() || (_wassert(L"len <= std::numeric_limits<uint16_t>::max()", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\client\\TracyProfiler.cpp", 0x87C), 0);
    nLocal3 > 4 || (_wassert(L"len > 4", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\client\\TracyProfiler.cpp", 0x87D), 0);
    unsigned short nLocal4 = (unsigned short)(nLocal3 - 4);
    sub_00000001439DDB70((Object_1439DDB70*)pArg1, (long long)((char*)(void*)((long long*)((void*)"\t"))[65] + 2 + (unsigned long long)(unsigned int)nLocal4));
    sub_00000001439E53C0((Object_1439E53C0*)pArg1, &tLocal2, (void*)((long long*)((void*)"\t"))[65]);
    sub_00000001439E53C0((Object_1439E53C0*)pArg1, &nLocal4, (void*)2);
    sub_00000001439E53C0((Object_1439E53C0*)pArg1, &pLocal1->n04, (void*)(unsigned long long)(unsigned int)nLocal4);
}
