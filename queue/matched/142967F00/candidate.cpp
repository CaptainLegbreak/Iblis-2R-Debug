// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142967F00;
struct Object_142967F00_1;
struct Object_142967F00_2;
struct Object_142967F00
{
    double f00;                         // 0x00
};
struct Object_142967F00_1
{
    double f00;                         // 0x00
};
struct Object_142967F00_2
{
    double f00;                         // 0x00
};

bool sub_000000014296F6A0(char, char, char, char);   // 0x000000014296F6A0
// iblis: differs the caller takes one byte
bool sub_000000014296F710(char, char, char, char);   // 0x000000014296F710
// iblis: differs the caller takes one byte
bool sub_000000014296F780(unsigned char, unsigned char, unsigned char, unsigned char);   // 0x000000014296F780
// iblis: differs the caller takes one byte
bool sub_000000014296F7F0(unsigned char, unsigned char, unsigned char, unsigned char);   // 0x000000014296F7F0
// iblis: differs the caller takes one byte
int sub_000000014296F860(short, short, unsigned short, unsigned short);   // 0x000000014296F860
int sub_000000014296F8E0(short, short, unsigned short, unsigned short);   // 0x000000014296F8E0
int sub_000000014296F960(unsigned short, unsigned short, unsigned short, unsigned short);   // 0x000000014296F960
int sub_000000014296F9E0(unsigned short, unsigned short, unsigned short, unsigned short);   // 0x000000014296F9E0
int sub_000000014296FA60(int, int, int, int);   // 0x000000014296FA60
int sub_000000014296FAD0(int, int, int, int);   // 0x000000014296FAD0
int sub_000000014296FB40(unsigned int, unsigned int, int, int);   // 0x000000014296FB40
int sub_000000014296FBB0(unsigned int, unsigned int, int, int);   // 0x000000014296FBB0
void* sub_000000014296FC20(long long, long long, void*, void*);   // 0x000000014296FC20
void* sub_000000014296FCA0(long long, long long, long long, long long);   // 0x000000014296FCA0
void* sub_000000014296FD20(unsigned long long, unsigned long long, void*, void*);   // 0x000000014296FD20
void* sub_000000014296FDA0(long long, long long, long long, long long);   // 0x000000014296FDA0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000142967F00
void sub_0000000142967F00(int nArg1, int nArg2, Object_142967F00* pArg3, Object_142967F00_1* pArg4, Object_142967F00_2* pArg5)
{
    nArg2 == 43 || nArg2 == 45 || (_wassert(L"op == '+' || op == '-'", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_widgets.cpp", 0x6E0), 0);
    switch (nArg1)
    {
    case 0:
        if (nArg2 == 43)
        {
            *(unsigned char*)((char*)pArg3 + 0) = (unsigned char)sub_000000014296F6A0((char)(*(unsigned char*)((char*)pArg4 + 0)), (char)(*(unsigned char*)((char*)pArg5 + 0)), -128, 127);
        }
        if (nArg2 == 45)
        {
            *(unsigned char*)((char*)pArg3 + 0) = (unsigned char)sub_000000014296F710((char)(*(unsigned char*)((char*)pArg4 + 0)), (char)(*(unsigned char*)((char*)pArg5 + 0)), -128, 127);
        }
        break;
    case 1:
        if (nArg2 == 43)
        {
            *(unsigned char*)((char*)pArg3 + 0) = (unsigned char)sub_000000014296F780(*(unsigned char*)((char*)pArg4 + 0), *(unsigned char*)((char*)pArg5 + 0), 0, 255);
        }
        if (nArg2 == 45)
        {
            *(unsigned char*)((char*)pArg3 + 0) = (unsigned char)sub_000000014296F7F0(*(unsigned char*)((char*)pArg4 + 0), *(unsigned char*)((char*)pArg5 + 0), 0, 255);
        }
        break;
    case 2:
        if (nArg2 == 43)
        {
            *(unsigned short*)((char*)pArg3 + 0) = (unsigned short)sub_000000014296F860((short)(*(unsigned short*)((char*)pArg4 + 0)), (short)(*(unsigned short*)((char*)pArg5 + 0)), 0x8000, 0x7FFF);
        }
        if (nArg2 == 45)
        {
            *(unsigned short*)((char*)pArg3 + 0) = (unsigned short)sub_000000014296F8E0((short)(*(unsigned short*)((char*)pArg4 + 0)), (short)(*(unsigned short*)((char*)pArg5 + 0)), 0x8000, 0x7FFF);
        }
        break;
    case 3:
        if (nArg2 == 43)
        {
            *(unsigned short*)((char*)pArg3 + 0) = (unsigned short)sub_000000014296F960(*(unsigned short*)((char*)pArg4 + 0), *(unsigned short*)((char*)pArg5 + 0), 0, 0xFFFF);
        }
        if (nArg2 == 45)
        {
            *(unsigned short*)((char*)pArg3 + 0) = (unsigned short)sub_000000014296F9E0(*(unsigned short*)((char*)pArg4 + 0), *(unsigned short*)((char*)pArg5 + 0), 0, 0xFFFF);
        }
        break;
    case 4:
        if (nArg2 == 43)
        {
            *(int*)((char*)pArg3 + 0) = sub_000000014296FA60(*(int*)((char*)pArg4 + 0), *(int*)((char*)pArg5 + 0), (int)0x80000000, 0x7FFFFFFF);
        }
        if (nArg2 == 45)
        {
            *(int*)((char*)pArg3 + 0) = sub_000000014296FAD0(*(int*)((char*)pArg4 + 0), *(int*)((char*)pArg5 + 0), (int)0x80000000, 0x7FFFFFFF);
        }
        break;
    case 5:
        if (nArg2 == 43)
        {
            *(int*)((char*)pArg3 + 0) = sub_000000014296FB40(*(int*)((char*)pArg4 + 0), *(int*)((char*)pArg5 + 0), 0, -1);
        }
        if (nArg2 == 45)
        {
            *(int*)((char*)pArg3 + 0) = sub_000000014296FBB0(*(int*)((char*)pArg4 + 0), *(int*)((char*)pArg5 + 0), 0, -1);
        }
        break;
    case 6:
        if (nArg2 == 43)
        {
            *(void**)&pArg3->f00 = sub_000000014296FC20((long long)(*(void**)&pArg4->f00), (long long)(*(void**)&pArg5->f00), (void*)0x8000000000000000ULL, (void*)0x7FFFFFFFFFFFFFFFULL);
        }
        if (nArg2 == 45)
        {
            *(void**)&pArg3->f00 = sub_000000014296FCA0((long long)(*(void**)&pArg4->f00), (long long)(*(void**)&pArg5->f00), -0x8000000000000000LL, 0x7FFFFFFFFFFFFFFFLL);
        }
        break;
    case 7:
        if (nArg2 == 43)
        {
            *(void**)&pArg3->f00 = sub_000000014296FD20((unsigned long long)(*(void**)&pArg4->f00), (unsigned long long)(*(void**)&pArg5->f00), 0, (void*)0xFFFFFFFFFFFFFFFFULL);
        }
        if (nArg2 == 45)
        {
            *(void**)&pArg3->f00 = sub_000000014296FDA0((long long)(*(void**)&pArg4->f00), (long long)(*(void**)&pArg5->f00), 0, -1);
        }
        break;
    case 8:
        if (nArg2 == 43)
        {
            *(float*)((char*)pArg3 + 0) = *(float*)((char*)pArg4 + 0) + *(float*)((char*)pArg5 + 0);
        }
        if (nArg2 == 45)
        {
            *(float*)((char*)pArg3 + 0) = *(float*)((char*)pArg4 + 0) - *(float*)((char*)pArg5 + 0);
        }
        break;
    case 9:
        if (nArg2 == 43)
        {
            pArg3->f00 = pArg4->f00 + pArg5->f00;
        }
        if (nArg2 == 45)
        {
            pArg3->f00 = pArg4->f00 - pArg5->f00;
        }
        break;
    default:
        false || (_wassert(L"0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_widgets.cpp", 0x70D), 0);
    }
}
