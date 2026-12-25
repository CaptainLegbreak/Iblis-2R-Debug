// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14372B590;
struct Object_14372B590
{
    void* _unk0x00[2];
    int n10;                            // 0x10
    int _unk0x14;
    long long a18[25];
    unsigned char nE0;                  // 0xE0
    unsigned char _unk0xE1;
    unsigned short _unk0xE2;
    int _unk0xE4;
    void* _unk0xE8[1];
    int nF0;                            // 0xF0
    int _unk0xF4;
    void* _unk0xF8[25];
};

extern unsigned char g_000000014B0865B1;   // 0x000000014B0865B1
extern unsigned char g_000000014B0865B2;   // 0x000000014B0865B2
extern char g_000000014B0865C0[];   // 0x000000014B0865C0
void sub_000000014372D7F0(void*);   // 0x000000014372D7F0
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_000000014372DC00(void*);   // 0x000000014372DC00
void sub_000000014372F980(void*);   // 0x000000014372F980
void sub_000000014372F9B0(void*);   // 0x000000014372F9B0
void sub_000000014372F9E0(int);   // 0x000000014372F9E0
void sub_000000014372FA10(void**, int);   // 0x000000014372FA10
void sub_0000000143730CB0(void*, unsigned char);   // 0x0000000143730CB0
void sub_0000000143730D50();   // 0x0000000143730D50
bool sub_0000000143730D90();   // 0x0000000143730D90
extern "C" void* memset(void*, int, unsigned long long);

// 0x000000014372B590
void sub_000000014372B590()
{
    if (!g_000000014B0865B1)
    {
        return;
    }
    unsigned char nLocal1 = 0;
    unsigned char nLocal2 = 0;
    sub_000000014372F980(g_000000014B0865C0);
    Object_14372B590 tLocal3;
    while (g_000000014B0865B2)
    {
        sub_0000000143730D50();
        if (!sub_0000000143730D90())
        {
            nLocal2 = 0;
            g_000000014B0865B2 = 0;
            break;
        }
        sub_000000014372F9E0(1);
        if (!nLocal1)
        {
            sub_000000014372D7F0(&tLocal3);
            tLocal3.n10 = 1;
            long long aLocal4[26];
            memset(aLocal4, 0, 208);
            sub_000000014372FA10((void**)aLocal4, 26);
            unsigned int nLocal5 = 0;
            for (; nLocal5 < 24; ++nLocal5)
            {
                tLocal3.a18[nLocal5] = (long long)sub_000000014372DC00((void*)aLocal4[nLocal5 + 2]);
            }
            sub_0000000143730CB0(&tLocal3, 0);
            nLocal1 = 1;
        }
        nLocal2 = 1;
    }
    if (nLocal2)
    {
        sub_000000014372D7F0(&tLocal3.nE0);
        tLocal3.nF0 = 0;
        sub_0000000143730CB0(&tLocal3.nE0, 0);
    }
    sub_000000014372F9B0(g_000000014B0865C0);
}
