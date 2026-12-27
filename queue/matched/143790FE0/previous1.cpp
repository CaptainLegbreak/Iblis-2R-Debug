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
void* sub_00000001437AA910(unsigned long long);   // 0x00000001437AA910
extern "C" __declspec(dllimport) int GetLastError();
extern "C" __declspec(dllimport) int SetFileTime(void*, void*, void*, void*);

// 0x0000000143790FE0
int sub_0000000143790FE0(void** pArg1, long long* pArg2, long long* pArg3, long long* pArg4)
{
    Object_143790FE0 tLocal1 = {};
    if (pArg2)
    {
        unsigned long long nLocal2 = (unsigned long long)sub_00000001437AA910(*pArg2);
        Object_143790FE0_1 tLocal3;
        tLocal3.n00 = (int)nLocal2;
        tLocal3.n04 = (int)(nLocal2 >> 32);
        tLocal1.n00 = *(long long*)&tLocal3;
    }
    Object_143790FE0_2 tLocal4 = {};
    if (pArg3)
    {
        unsigned long long nLocal5 = (unsigned long long)sub_00000001437AA910(*pArg3);
        Object_143790FE0_3 tLocal6;
        tLocal6.n00 = (int)nLocal5;
        tLocal6.n04 = (int)(nLocal5 >> 32);
        tLocal4.n00 = *(long long*)&tLocal6;
    }
    Object_143790FE0_4 tLocal7 = {};
    if (pArg4)
    {
        unsigned long long nLocal8 = (unsigned long long)sub_00000001437AA910(*pArg4);
        Object_143790FE0_5 tLocal9;
        tLocal9.n00 = (int)nLocal8;
        tLocal9.n04 = (int)(nLocal8 >> 32);
        tLocal7.n00 = *(long long*)&tLocal9;
    }
    if (!SetFileTime(*pArg1, &tLocal1, &tLocal4, &tLocal7))
    {
        int nLocal10 = bcWin32Result(GetLastError());
        return nLocal10;
    }
    return g_000000014826FEB8;
}
