// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143705950;
struct Object_143705950_1;
struct Object_143705950_2;
struct Object_143705950_3;
struct Object_143705950_4;
struct Object_143705950_4
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_143705950_3
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_143705950_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_143705950_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_143705950
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0x14];
    int n20;                                // 0x20
    char _unk0x24[0x21C];
};

void* sub_0000000143A45001(int, int);   // 0x0000000143A45001
int sub_0000000143A45007(void*, void*);   // 0x0000000143A45007
int sub_0000000143A4500D(void*, void*);   // 0x0000000143A4500D
extern "C" __declspec(dllimport) void CloseHandle(void*);
extern "C" __declspec(dllimport) void* GetCurrentProcess();
extern "C" __declspec(dllimport) void GetProcessTimes(void*, void*, void*, void*, void*);
extern "C" __declspec(dllimport) void* OpenProcess(int, int, int);

// 0x0000000143705950
int sub_0000000143705950(int nArg1)
{
    void* pLocal1 = sub_0000000143A45001(2, 0);
    if (pLocal1 == (void*)-1)
        return 0;
    int nLocal2 = 0;
    Object_143705950 tLocal3;
    tLocal3.n00 = 568;
    if (sub_0000000143A45007(pLocal1, &tLocal3))
    {
        do
        {
            if (nArg1 == tLocal3.n08)
            {
                nLocal2 = tLocal3.n20;
                break;
            }
        } while (sub_0000000143A4500D(pLocal1, &tLocal3));
    }
    CloseHandle(pLocal1);
    void* pLocal4 = OpenProcess(0x410, 0, nLocal2);
    if (!pLocal4)
        return 0;
    Object_143705950_1 tLocal5;
    void* pLocal6;
    GetProcessTimes(GetCurrentProcess(), &tLocal5, &pLocal6, &pLocal6, &pLocal6);
    Object_143705950_2 tLocal7;
    GetProcessTimes(pLocal4, &tLocal7, &pLocal6, &pLocal6, &pLocal6);
    Object_143705950_3 tLocal8;
    tLocal8.n00 = tLocal5.n00;
    tLocal8.n04 = tLocal5.n04;
    Object_143705950_4 tLocal9;
    tLocal9.n00 = tLocal7.n00;
    tLocal9.n04 = tLocal7.n04;
    if (*(unsigned long long*)&tLocal9 > *(unsigned long long*)&tLocal8)
        nLocal2 = 0;
    CloseHandle(pLocal4);
    return nLocal2;
}
