// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

extern "C" __declspec(dllimport) int __stdcall CreateDirectoryW(void*, int);
extern "C" __declspec(dllimport) void* __stdcall FindFirstFileW(void*, void*);
extern "C" __declspec(dllimport) void __stdcall MoveFileW(void*, void*);
extern "C" __declspec(dllimport) int __stdcall FindNextFileW(void*, void*);
extern "C" __declspec(dllimport) void __stdcall FindClose(void*);
struct FILE;
struct Object_14033A3B0;
struct Object_141963850;
struct Object_141963850_1;
struct Object_141963850_1;
struct Object_141963850_3;
struct Object_141963850
{
    void* _unk0x00[2];
};
struct Object_141963850_1
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    char _unk0x1C[0xC];
};
struct Object_141963850_3
{
    char _unk0x00[0x2C];
    unsigned char n2C;                  // 0x2C
    char _unk0x2D[0x223];
};

extern char g_0000000146006180[];   // 0x0000000146006180
extern FILE* g_000000014ADDB1A0[];   // 0x000000014ADDB1A0
extern char g_000000014ADDB240[];   // 0x000000014ADDB240
extern char g_000000014ADDB290[];   // 0x000000014ADDB290
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
int sub_0000000141966340(void*);   // 0x0000000141966340
int sub_00000001419680B0(short*, void*, void*, ...);   // 0x00000001419680B0
int sub_0000000143701630();   // 0x0000000143701630
unsigned long long sub_0000000143794CB0();   // 0x0000000143794CB0
int sub_0000000143794FC0();   // 0x0000000143794FC0
Object_141963850_1 sub_0000000143798610(unsigned long long, int);   // 0x0000000143798610
// iblis: differs it hands back a struct
extern "C" int fclose(void*);

// 0x0000000141963850
void FlushLogs()
{
    Object_141963850 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000146006180, 1);
    int nLocal2 = 0;
    int nLocal3 = sub_0000000143701630();
    int nLocal4 = 0;
    for (; nLocal4 < 20; ++nLocal4)
    {
        if (!((long long*)g_000000014ADDB1A0)[nLocal4])
        {
            continue;
        }
        if ((unsigned int)(nLocal3 - ((int*)g_000000014ADDB240)[nLocal4]) > 0x1388 || (unsigned int)(nLocal3 - ((int*)g_000000014ADDB290)[nLocal4]) > 0x7D0 || nLocal2)
        {
            fclose((void*)((long long*)g_000000014ADDB1A0)[nLocal4]);
            ((long long*)g_000000014ADDB1A0)[nLocal4] = 0;
        }
    }
    if (nLocal2)
    {
        void* pLocal5 = (void*)sub_0000000143794CB0();
        int nLocal6 = sub_0000000143794FC0();
        void* pLocal7 = pLocal5;
        Object_141963850_1 tLocal8 = sub_0000000143798610((unsigned long long)pLocal7, nLocal6);
        int nLocal9 = tLocal8.n14 + 1;
        char aLocal10[528];
        sub_00000001419680B0((short*)aLocal10, (void*)(unsigned long long)(unsigned int)sub_0000000141966340(aLocal10), (void*)L"s%02d%02d%02d-%02d%02d", tLocal8.n18 % 100, nLocal9, tLocal8.n10, tLocal8.n0C, tLocal8.n08);
        if (CreateDirectoryW(aLocal10, 0))
        {
            Object_141963850_3 tLocal12;
            void* pLocal11 = FindFirstFileW((void*)L"d2*.txt", &tLocal12);
            if (pLocal11 != (void*)-1)
            {
                do
                {
                    char aLocal13[528];
                    if (sub_00000001419680B0((short*)aLocal13, (void*)(unsigned long long)(unsigned int)sub_0000000141966340(aLocal13), (void*)L"%ls\\%ls", aLocal10, &tLocal12.n2C) >= 0)
                    {
                        MoveFileW(&tLocal12.n2C, aLocal13);
                    }
                } while (FindNextFileW(pLocal11, &tLocal12));
                FindClose(pLocal11);
            }
        }
    }
    sub_000000014033AAB0(&tLocal1);
}
