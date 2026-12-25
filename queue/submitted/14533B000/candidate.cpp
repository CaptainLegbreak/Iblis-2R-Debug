// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14533CFF0;
struct Object_14533D120;
struct Object_14533B000;
struct Object_14533B000_1;
struct Object_14533B000_2;
struct Object_14533B000_3;
struct Object_14533B000
{
    long long _unk0x00[128];
};
struct Object_14533B000_1
{
    unsigned short n00;                 // 0x00
    unsigned short _unk0x02;
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
    void* _unk0x08[1];
    unsigned short n10;                 // 0x10
    unsigned short _unk0x12;
    int _unk0x14;
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[1];
    int n28;                            // 0x28
    int _unk0x2C;
    void* _unk0x30[1];
};
struct Object_14533B000_2
{
    char _unk0x00[0x1C];
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
};
struct Object_14533B000_3
{
    char _unk0x00[0x48];
    void* p48;                          // 0x48
    void* p50;                          // 0x50
};

extern char g_0000000149CF5400[];   // 0x0000000149CF5400
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" void* memset(void*, int, unsigned long long);
void sub_00000001453398B0(void*, char const*, ...);   // 0x00000001453398B0
bool sub_000000014533CD40(unsigned char*);   // 0x000000014533CD40
int sub_000000014533CFF0(Object_14533CFF0*, unsigned long long);   // 0x000000014533CFF0
unsigned short sub_000000014533D120(Object_14533D120*, unsigned long long);   // 0x000000014533D120
int GetString_1413245F0(char const**, char*, char*, int);   // 0x000000014533D210
void* sub_000000014533D360(long long*, long long, int);   // 0x000000014533D360

// 0x000000014533B000
void sub_000000014533B000(Object_14533B000_3* pArg1, Object_14533B000_2* pArg2, long long nArg3, void* pArg4)
{
    Object_14533B000 tLocal1;
    GetString_1413245F0((char const**)(&nArg3), (char*)pArg4, (char*)(&tLocal1), 1009);
    unsigned short nLocal2 = sub_000000014533D120((Object_14533D120*)(&nArg3), (unsigned long long)pArg4);
    unsigned short nLocal3 = sub_000000014533D120((Object_14533D120*)(&nArg3), (unsigned long long)pArg4);
    unsigned short nLocal4 = sub_000000014533D120((Object_14533D120*)(&nArg3), (unsigned long long)pArg4);
    void* pLocal5 = sub_000000014533D360(&nArg3, (long long)pArg4, nLocal4);
    int nLocal6 = sub_000000014533CFF0((Object_14533CFF0*)(&nArg3), (unsigned long long)pArg4);
    if (!nArg3)
    {
        sub_00000001453398B0((void*)5000, (char const*)g_0000000149CF5400);
        return;
    }
    if (nLocal2 == 1 || nLocal2 == 28)
    {
        Object_14533B000_1 tLocal8;
        void* pLocal7 = nLocal2 == 1 ? (void*)(&tLocal8) : (void*)(&tLocal8.n10);
        if (nLocal2 == 1)
        {
            memset(&tLocal8, 0, 16);
            tLocal8.n00 = 2;
            if (!pArg2->n24)
            {
                memcpy(&tLocal8.n04, pLocal5, (unsigned long long)(unsigned int)nLocal4);
            }
        }
        else
        {
            memset(&tLocal8.n10, 0, 28);
            tLocal8.n10 = 23;
            if (!pArg2->n24)
            {
                memcpy(&tLocal8.n18, pLocal5, (unsigned long long)(unsigned int)nLocal4);
                if (sub_000000014533CD40(&tLocal8.n18))
                {
                    tLocal8.n28 = pArg2->n20;
                }
            }
        }
        ((void (*)(void*, int, int, int, void*, void*, int, void*))pArg1->p48)(pArg1, pArg2->n1C, pArg2->n20, pArg2->n24, &tLocal1, pLocal7, nLocal6, pArg1->p50);
    }
}
