// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1408FFD50;
struct Object_1408FFD50_1;
struct Object_1408FFD50
{
    long long _unk0x00[32];
};
struct Object_1408FFD50_1
{
    char _unk0x00[0xE0];
    void* pE0;                          // 0xE0
    unsigned char nE8;                  // 0xE8
};
struct Interface_1408FFD50
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual int vf8();
};

void* SStrCopySafe(void*, void*, void*);   // 0x00000001403358A0
unsigned long long SStrLen(char const*);   // 0x00000001403B7930
void* sub_0000000140901570(void*, void*);   // 0x0000000140901570
void* sub_00000001437138D0(void*, void*);   // 0x00000001437138D0
extern "C" int fclose(void*);
extern "C" unsigned long long fwrite(const void*, unsigned long long, unsigned long long, void*);

// 0x00000001408FFD50
unsigned char sub_00000001408FFD50(Object_1408FFD50_1* pArg1, void* pArg2)
{
    if (!pArg2 || !(char)((unsigned char*)pArg2)[0] || !((Interface_1408FFD50*)pArg1)->vf8())
    {
        return 0;
    }
    bool nLocal1 = 0;
    Object_1408FFD50 tLocal2;
    SStrCopySafe(&tLocal2, pArg2, (void*)256);
    sub_0000000140901570(&tLocal2, (void*)"\n");
    pArg1->pE0 = sub_00000001437138D0(&pArg1->nE8, (void*)"at+");
    if (pArg1->pE0)
    {
        void* pLocal3 = pArg1->pE0;
        unsigned long long nLocal4 = SStrLen((char const*)(&tLocal2));
        fwrite(&tLocal2, nLocal4, 1, pLocal3);
        nLocal1 = !fclose(pArg1->pE0);
    }
    return (unsigned char)nLocal1;
}
