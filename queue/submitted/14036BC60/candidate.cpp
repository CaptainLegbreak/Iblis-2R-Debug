// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14036BC60;
struct Object_14036BC60_1;
struct Object_14036BC60_2;
struct Object_14036BC60
{
    unsigned char a00[256];
};
struct Object_14036BC60_1
{
    long long _unk0x00[2];
};
struct Object_14036BC60_2
{
    long long _unk0x00[3];
};

struct Class_140387C60
{
    void* operator=(void*);   // 0x0000000140387C60
    void* _unk0x00[1];
};
extern char g_0000000149D2BB98[];   // 0x0000000149D2BB98
extern char g_0000000149D2C0C8[];   // 0x0000000149D2C0C8
int sub_0000000140362420(void*, void*, void*, ...);   // 0x0000000140362420
bool sub_0000000140369580();   // 0x0000000140369580
void sub_000000014036FF40(long long*, unsigned char);   // 0x000000014036FF40
void* sub_00000001403810B0(void*, void*, void*);   // 0x00000001403810B0
void sub_0000000140386F50(void*);   // 0x0000000140386F50
void* sub_0000000140390C30();   // 0x0000000140390C30
void sub_0000000140399A30(void*);   // 0x0000000140399A30
void* DesecrateGetNextZoneStartTime(void*);   // 0x0000000140A0D460
void* DesecrateGetUpcomingBreakStartTime(void*);   // 0x0000000140A0D5A0
void sub_0000000140A0E1F0(int, int);   // 0x0000000140A0E1F0
void sub_0000000140B97C40();   // 0x0000000140B97C40
void sub_0000000140B99BA0(int, int, void*);   // 0x0000000140B99BA0
void sub_0000000143A41F50();   // 0x0000000143A41F50
int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0
extern "C" unsigned long long strlen(const char*);
extern "C" char* strtok(char*, const char*);

// 0x000000014036BC60
void sub_000000014036BC60(void* pArg1)
{
    if (!sub_0000000140369580())
    {
        return;
    }
    Object_14036BC60 tLocal2 = {};
    void* pLocal1 = (void*)strlen((const char*)pArg1);
    if (pLocal1 >= (void*)255)
    {
        pLocal1 = (void*)255;
    }
    sub_00000001403810B0(&tLocal2, pArg1, pLocal1);
    unsigned long long nLocal3 = (unsigned long long)pLocal1;
    if (nLocal3 < 256)
    {
    }
    else
    {
        sub_0000000143A41F50();
    }
    tLocal2.a00[nLocal3] = 0;
    void* pLocal4 = strtok((char*)(&tLocal2), " =,");
    pLocal4 = strtok(0, " =,");
    if (!pLocal4)
    {
        return;
    }
    int nLocal5 = pLocal4 ? sub_0000000143A6B4B0((char const*)pLocal4) : 0;
    pLocal4 = strtok(0, " =,");
    int nLocal6 = pLocal4 ? sub_0000000143A6B4B0((char const*)pLocal4) : 0;
    if (nLocal5 <= 0 || nLocal6 < 0)
    {
        return;
    }
    sub_0000000140A0E1F0(nLocal5, nLocal6);
    sub_0000000140B97C40();
    sub_0000000140399A30(g_0000000149D2C0C8);
    Object_14036BC60_1 tLocal7;
    ((Class_140387C60*)g_0000000149D2C0C8)->operator=(DesecrateGetNextZoneStartTime(&tLocal7));
    sub_0000000140386F50(&tLocal7);
    sub_0000000140399A30(g_0000000149D2BB98);
    Object_14036BC60_2 tLocal8;
    ((Class_140387C60*)g_0000000149D2BB98)->operator=(DesecrateGetUpcomingBreakStartTime(&tLocal8));
    sub_0000000140386F50(&tLocal8);
    long long nLocal9 = (long long)sub_0000000140390C30();
    unsigned char nLocal10 = 0;
    sub_000000014036FF40(&nLocal9, 0);
    sub_0000000140362420(&tLocal2, (void*)256, (void*)"Desecrate Interval (minutes). Duration: %d, Break: %d", nLocal5, nLocal6);
    sub_0000000140B99BA0(0, 0, &tLocal2);
}
