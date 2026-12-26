// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall GetCurrentProcessId();
struct Object_143825530;
struct Object_143825530_1;
struct Object_143825530_2;
struct Object_143825530_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
};
#pragma pack(push, 1)
struct Object_143825530
{
    unsigned int n00;                   // 0x00
    void* p04;                          // 0x04
    int _unk0x0C;
    Object_143825530_2 a10[1];
    int n20;                            // 0x20
    void* p24;                          // 0x24
    int n2C;                            // 0x2C
    void* _unk0x30[1];
};
#pragma pack(pop)
struct Object_143825530_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
    unsigned char n20;                  // 0x20
};

extern void* g_0000000149AF3F98;   // 0x0000000149AF3F98
extern char gpfnMiniDumpWriteDump[];   // 0x000000014B0CB8E0
// iblis: differs only its bytes are used here
void* sub_0000000143825E60(void*);   // 0x0000000143825E60
void sub_0000000143825E90(void*);   // 0x0000000143825E90
extern "C" unsigned long long strlen(const char*);

struct Ck_tLocal1 { void* v[(sizeof(Object_143825530)+7)/8]; };

// 0x0000000143825530
void sub_0000000143825530(Object_143825530_1* pArg1)
{
    Ck_tLocal1 tLocal1;
    (*(Object_143825530*)&tLocal1).n20 = pArg1->n10;
    (*(Object_143825530*)&tLocal1).p24 = pArg1->p08;
    (*(Object_143825530*)&tLocal1).n2C = 0;
    unsigned int nLocal2 = 0;
    if (pArg1->p18)
    {
        (*(Object_143825530*)&tLocal1).a10[nLocal2].n00 = nLocal2 + 0x1000;
        (*(Object_143825530*)&tLocal1).a10[nLocal2].n04 = (int)(strlen((const char*)pArg1->p18) + 1);
        (*(Object_143825530*)&tLocal1).a10[nLocal2].p08 = pArg1->p18;
        ++nLocal2;
    }
    (*(Object_143825530*)&tLocal1).n00 = nLocal2;
    (*(Object_143825530*)&tLocal1).p04 = (*(Object_143825530*)&tLocal1).a10;
    int nLocal3 = 0;
    nLocal3 |= 64;
    unsigned char nLocal4;
    sub_0000000143825E60(&nLocal4);
    if (!*(long long*)gpfnMiniDumpWriteDump)
    {
        pArg1->n20 = 0;
    }
    else
    {
        void* pLocal5 = (void*)(*(long long*)gpfnMiniDumpWriteDump);
        void* pLocal6;
        if (pArg1->p08)
        {
            pLocal6 = &(*(Object_143825530*)&tLocal1).n20;
        }
        else
        {
            pLocal6 = 0;
        }
        void* pLocal7 = pArg1->p00;
        int nLocal8 = GetCurrentProcessId();
        void* pLocal9 = g_0000000149AF3F98;
        int nLocal10 = ((int (*)(void*, int, void*, int, void*, void*, void*))pLocal5)(pLocal9, nLocal8, pLocal7, nLocal3, pLocal6, (Object_143825530*)&tLocal1, 0);
        pArg1->n20 = nLocal10 != 0 ? 1 : 0;
    }
    sub_0000000143825E90(&nLocal4);
}
