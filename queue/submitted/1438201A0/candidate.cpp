// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143820680;
struct Object_1438201A0;
struct Object_1438201A0_1;
struct Object_1438201A0
{
    int n00;                            // 0x00
    unsigned int n04;                   // 0x04
    void* p08;                          // 0x08
    unsigned long long n10;             // 0x10
    void* _unk0x18[1];
};
struct Object_1438201A0_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    long long a20[16];
    unsigned int nA0;                   // 0xA0
    char _unk0xA4[0x4];
    void* pA8;                          // 0xA8
    void* pB0;                          // 0xB0
    void* pB8;                          // 0xB8
    void* pC0;                          // 0xC0
};

extern char g_000000014B09E7D0[];   // 0x000000014B09E7D0
extern char g_000000014B09EBD0[];   // 0x000000014B09EBD0
void sub_0000000143820680(Object_143820680*, void*, void*, void*);   // 0x0000000143820680
bool LaunchProcess(void*, int, void*);   // 0x0000000143825EC0
// iblis: differs this caller does not show the class behind the pointer
unsigned char sub_0000000143826470(void*);   // 0x0000000143826470
unsigned long long strlcpy(void*, void*, void*);   // 0x0000000143827290
void* sub_0000000143827390(void*, void*, void*);   // 0x0000000143827390

namespace crashy { bool SubmitReport(void* pArg1, Object_1438201A0_1* pArg2); }

// 0x00000001438201A0
bool crashy::SubmitReport(void* pArg1, Object_1438201A0_1* pArg2)
{
    Object_1438201A0 tLocal1;
    tLocal1.p08 = g_000000014B09EBD0;
    tLocal1.n10 = strlcpy(tLocal1.p08, g_000000014B09E7D0, (void*)8192);
    if (tLocal1.n10 >= 0x2000)
    {
        return false;
    }
    if ((char)(*(unsigned char*)((char*)((char*)tLocal1.p08 + tLocal1.n10) + -1)) != 47 && (char)(*(unsigned char*)((char*)((char*)tLocal1.p08 + tLocal1.n10) + -1)) != 92)
    {
        sub_0000000143827390(tLocal1.p08, (void*)"\\", (void*)8192);
    }
    sub_0000000143827390(tLocal1.p08, (void*)"BlizzardError.exe", (void*)8192);
    if (!sub_0000000143826470(tLocal1.p08))
    {
        return false;
    }
    void* aLocal2[128] = { tLocal1.p08 };
    tLocal1.n00 = 1;
    if (pArg2->n18 & 1)
    {
        sub_0000000143820680((Object_143820680*)(&tLocal1), aLocal2, (void*)128, (void*)"-auto");
    }
    if (pArg2->n18 & 2)
    {
        sub_0000000143820680((Object_143820680*)(&tLocal1), aLocal2, (void*)128, (void*)"-nocancel");
    }
    if (pArg2->n18 & 4)
    {
        sub_0000000143820680((Object_143820680*)(&tLocal1), aLocal2, (void*)128, (void*)"-simple");
    }
    if (pArg2->n18 & 8)
    {
        sub_0000000143820680((Object_143820680*)(&tLocal1), aLocal2, (void*)128, (void*)"-noinput");
    }
    if (pArg2->n18 & 16)
    {
        sub_0000000143820680((Object_143820680*)(&tLocal1), aLocal2, (void*)128, (void*)"-restricted");
    }
    if (pArg2->p10)
    {
        sub_0000000143820680((Object_143820680*)(&tLocal1), aLocal2, (void*)128, (void*)"-from");
        sub_0000000143820680((Object_143820680*)(&tLocal1), aLocal2, (void*)128, pArg2->p10);
    }
    if (pArg2->p08)
    {
        sub_0000000143820680((Object_143820680*)(&tLocal1), aLocal2, (void*)128, (void*)"-locale");
        sub_0000000143820680((Object_143820680*)(&tLocal1), aLocal2, (void*)128, pArg2->p08);
    }
    if (pArg2->p00)
    {
        sub_0000000143820680((Object_143820680*)(&tLocal1), aLocal2, (void*)128, (void*)"-product");
        sub_0000000143820680((Object_143820680*)(&tLocal1), aLocal2, (void*)128, pArg2->p00);
    }
    if (pArg2->pB0)
    {
        sub_0000000143820680((Object_143820680*)(&tLocal1), aLocal2, (void*)128, (void*)"-reopen");
        sub_0000000143820680((Object_143820680*)(&tLocal1), aLocal2, (void*)128, pArg2->pB0);
    }
    if (pArg2->pB8)
    {
        sub_0000000143820680((Object_143820680*)(&tLocal1), aLocal2, (void*)128, (void*)"-repair");
        sub_0000000143820680((Object_143820680*)(&tLocal1), aLocal2, (void*)128, pArg2->pB8);
    }
    if (pArg2->pA8)
    {
        sub_0000000143820680((Object_143820680*)(&tLocal1), aLocal2, (void*)128, (void*)"-message");
        sub_0000000143820680((Object_143820680*)(&tLocal1), aLocal2, (void*)128, pArg2->pA8);
    }
    tLocal1.n04 = 0;
    for (; tLocal1.n04 < pArg2->nA0; ++tLocal1.n04)
    {
        if (!pArg2->a20[tLocal1.n04])
        {
            continue;
        }
        sub_0000000143820680((Object_143820680*)(&tLocal1), aLocal2, (void*)128, (void*)"-attachment");
        sub_0000000143820680((Object_143820680*)(&tLocal1), aLocal2, (void*)128, (void*)pArg2->a20[tLocal1.n04]);
    }
    if (pArg2->pC0)
    {
        sub_0000000143820680((Object_143820680*)(&tLocal1), aLocal2, (void*)128, (void*)"-httpurl");
        sub_0000000143820680((Object_143820680*)(&tLocal1), aLocal2, (void*)128, pArg2->pC0);
    }
    sub_0000000143820680((Object_143820680*)(&tLocal1), aLocal2, (void*)128, pArg1);
    return LaunchProcess(tLocal1.p08, tLocal1.n00, aLocal2);
}
