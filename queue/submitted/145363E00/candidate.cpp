// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void* __stdcall CertFindExtension(void*, int, void*);
extern "C" __declspec(dllimport) int __stdcall CryptDecodeObjectEx(int, int, void*, int, int, void*, void*, void*);
extern "C" __declspec(dllimport) void __stdcall CryptMemFree(void*);
struct Object_145363E00;
struct Object_145363E00_1;
struct Object_145363E00_2;
struct Object_145363E00_3;
struct Object_145363E00_4;
struct Object_145363E00
{
    char _unk0x00[0xC0];
    int nC0;                            // 0xC0
    char _unk0xC4[0x4];
    void* pC8;                          // 0xC8
};
struct Object_145363E00_1
{
    int n00;                            // 0x00
    char _unk0x04[0x14];
    Object_145363E00* p18;              // 0x18
};
struct Object_145363E00_2
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
};
struct Object_145363E00_3
{
    void* _unk0x00[3];
};
struct Object_145363E00_4
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};

void* sub_0000000140385710(void*);   // 0x0000000140385710
void sub_00000001403871B0(void*);   // 0x00000001403871B0
void* sub_0000000140396380(void*);   // 0x0000000140396380
void* n503940(void*, long long, void*, void*);   // 0x0000000140503940
void* sub_0000000140504B80(void*, void*);   // 0x0000000140504B80

// 0x0000000145363E00
void* sub_0000000145363E00(void* pArg1, void* pArg2, Object_145363E00_1* pArg3)
{
    Object_145363E00_2* pLocal1 = (Object_145363E00_2*)CertFindExtension((void*)"2.5.29.35", pArg3->p18->nC0, pArg3->p18->pC8);
    if (!pLocal1)
    {
        sub_0000000140385710(pArg2);
        return pArg2;
    }
    Object_145363E00_4* pLocal2 = 0;
    int nLocal3 = 0;
    int nLocal4 = CryptDecodeObjectEx(pArg3->n00, 9, pLocal1->p18, pLocal1->n10, 0x8001, 0, &pLocal2, &nLocal3);
    if (!nLocal4)
    {
        sub_0000000140385710(pArg2);
        return pArg2;
    }
    Object_145363E00_3 tLocal5;
    sub_0000000140385710(&tLocal5);
    if (pLocal2->n00)
    {
        n503940(&tLocal5, (long long)sub_0000000140396380(&tLocal5), pLocal2->p08, (char*)pLocal2->p08 + pLocal2->n00);
    }
    CryptMemFree(pLocal2);
    sub_0000000140504B80(pArg2, &tLocal5);
    sub_00000001403871B0(&tLocal5);
    return pArg2;
}
