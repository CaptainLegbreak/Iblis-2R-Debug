// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14533AC60;
struct Object_14533AC60_1;
struct Object_14533AC60_2;
struct Object_14533AC60_3;
struct Object_14533AC60_4;
struct Object_14533AC60
{
    long long _unk0x00[128];
};
struct Object_14533AC60_1
{
    void* _unk0x00[128];
};
struct Object_14533AC60_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1];
    unsigned char n02;                  // 0x02
};
struct Object_14533AC60_3
{
    char _unk0x00[0x1C];
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
};
struct Object_14533AC60_4
{
    char _unk0x00[0x48];
    void* p48;                          // 0x48
    void* p50;                          // 0x50
};

extern char g_0000000149CF5360[];   // 0x0000000149CF5360
void sub_00000001453398B0(void*, char const*, ...);   // 0x00000001453398B0
unsigned short sub_000000014533D120(void*, void*);   // 0x000000014533D120
int GetString_1413245F0(char const**, char*, char*, int);   // 0x000000014533D210
void* sub_000000014533D360(void*, void*, int);   // 0x000000014533D360

// 0x000000014533AC60
void sub_000000014533AC60(Object_14533AC60_4* pArg1, Object_14533AC60_3* pArg2, unsigned long long nArg3, void* pArg4)
{
    Object_14533AC60 tLocal1;
    GetString_1413245F0((char const**)(&nArg3), (char*)pArg4, (char*)(&tLocal1), 1009);
    Object_14533AC60_1 tLocal2;
    GetString_1413245F0((char const**)(&nArg3), (char*)pArg4, (char*)(&tLocal2), 1009);
    if (!nArg3 || (void*)(nArg3 + 2) > pArg4)
    {
    }
    else
    {
        unsigned char aLocal3[2];
        aLocal3[0] = ((Object_14533AC60_2*)nArg3)->n00;
        ++nArg3;
        aLocal3[1] = ((Object_14533AC60_2*)nArg3)->n00;
        ++nArg3;
        unsigned short nLocal4 = sub_000000014533D120(&nArg3, pArg4);
        void* pLocal5 = sub_000000014533D360(&nArg3, pArg4, nLocal4);
        if (!nArg3)
        {
        }
        else
        {
            ((void (*)(void*, int, int, int, void*, void*, unsigned short, unsigned short, void*, void*))pArg1->p48)(pArg1, pArg2->n1C, pArg2->n20, pArg2->n24, &tLocal1, &tLocal2, *(unsigned short*)((char*)&aLocal3 + 0), nLocal4, pLocal5, pArg1->p50);
            return;
        }
    }
    sub_00000001453398B0((void*)5000, (char const*)g_0000000149CF5360);
}
