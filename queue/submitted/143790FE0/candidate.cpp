// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143790FE0;
struct Object_143790FE0_1;
struct Object_143790FE0_2;
struct Object_143790FE0_3;
struct Object_143790FE0_4;
struct Object_143790FE0_5;
struct Object_143790FE0_5
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_143790FE0_4
{
    long long n00;                          // 0x00
};
struct Object_143790FE0_3
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_143790FE0_2
{
    long long n00;                          // 0x00
};
struct Object_143790FE0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_143790FE0
{
    long long n00;                          // 0x00
};

extern int g_000000014826FEB8;   // 0x000000014826FEB8
int bcWin32Result(int);   // 0x00000001432C7A90
void* bcWin32FileTimeFromSystemTime(unsigned long long);   // 0x00000001437AA910
extern "C" __declspec(dllimport) int GetLastError();
extern "C" __declspec(dllimport) int SetFileTime(void*, void*, void*, void*);

// 0x0000000143790FE0
int sub_0000000143790FE0(void** file, long long* createTime, long long* accessTime, long long* writeTime)
{
    Object_143790FE0 win32CreateTime = {};
    if (createTime)
    {
        unsigned long long nLocal2 = (unsigned long long)bcWin32FileTimeFromSystemTime(*createTime);
        Object_143790FE0_1 tLocal3;
        tLocal3.n00 = (int)nLocal2;
        tLocal3.n04 = (int)(nLocal2 >> 32);
        win32CreateTime.n00 = *(long long*)&tLocal3;
    }
    Object_143790FE0_2 win32AccessTime = {};
    if (accessTime)
    {
        unsigned long long nLocal5 = (unsigned long long)bcWin32FileTimeFromSystemTime(*accessTime);
        Object_143790FE0_3 tLocal6;
        tLocal6.n00 = (int)nLocal5;
        tLocal6.n04 = (int)(nLocal5 >> 32);
        win32AccessTime.n00 = *(long long*)&tLocal6;
    }
    Object_143790FE0_4 win32WriteTime = {};
    if (writeTime)
    {
        unsigned long long nLocal8 = (unsigned long long)bcWin32FileTimeFromSystemTime(*writeTime);
        Object_143790FE0_5 tLocal9;
        tLocal9.n00 = (int)nLocal8;
        tLocal9.n04 = (int)(nLocal8 >> 32);
        win32WriteTime.n00 = *(long long*)&tLocal9;
    }
    if (!SetFileTime(*file, &win32CreateTime, &win32AccessTime, &win32WriteTime))
    {
        int nLocal10 = bcWin32Result(GetLastError());
        return nLocal10;
    }
    return g_000000014826FEB8;
}
