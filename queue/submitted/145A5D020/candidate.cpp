// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145A5D020;
struct Object_145A5D020_1;
struct Object_145A5D020_2;
struct Object_145A5D020
{
    long long _unk0x00[26];
};
struct Object_145A5D020_1
{
    long long _unk0x00[6];
};
struct Object_145A5D020_2
{
    unsigned char n00;                  // 0x00
};

extern char g_0000000149D13870[];   // 0x0000000149D13870
extern char g_0000000149D13888[];   // 0x0000000149D13888
extern char g_000000014B8A0660[];   // 0x000000014B8A0660
void sub_0000000143686290(void*, void*);   // 0x0000000143686290
int curl_msnprintf(char*, unsigned long long, char const*, ...);   // 0x000000014369C770
void* sub_00000001437FE150();   // 0x00000001437FE150
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" unsigned long long strlen(const char*);

struct Ck_aLocal2 { void* v[(sizeof(long long[16])+7)/8]; };

// 0x0000000145A5D020
void* sub_0000000145A5D020()
{
    int nLocal1 = 0;
    Ck_aLocal2 aLocal2;
    (*(long long(*)[16])&aLocal2)[nLocal1] = (long long)g_0000000149D13870;
    ++nLocal1;
    Object_145A5D020 tLocal3;
    sub_0000000143686290(&tLocal3, (void*)200);
    (*(long long(*)[16])&aLocal2)[nLocal1] = (long long)(&tLocal3);
    ++nLocal1;
    Object_145A5D020_1 tLocal4;
    curl_msnprintf((char*)(&tLocal4), 40, (char const*)g_0000000149D13888, sub_00000001437FE150());
    (*(long long(*)[16])&aLocal2)[nLocal1] = (long long)(&tLocal4);
    ++nLocal1;
    do
    {
    } while (false);
    unsigned long long nLocal5 = (unsigned long long)(&g_000000014B8A0660[0]);
    unsigned long long nLocal6 = 300;
    int nLocal7 = 0;
    for (; nLocal7 < nLocal1; ++nLocal7)
    {
        unsigned long long nLocal8;
        if (nLocal6 <= (nLocal8 = strlen((const char*)(*(long long(*)[16])&aLocal2)[nLocal7])) + 2)
        {
            break;
        }
        if (nLocal7)
        {
            ((Object_145A5D020_2*)nLocal5)->n00 = 32;
            ++nLocal5;
            --nLocal6;
        }
        memcpy((void*)nLocal5, (const void*)(*(long long(*)[16])&aLocal2)[nLocal7], nLocal8);
        nLocal5 += nLocal8;
        nLocal6 -= nLocal8;
    }
    ((Object_145A5D020_2*)nLocal5)->n00 = 0;
    return g_000000014B8A0660;
}
