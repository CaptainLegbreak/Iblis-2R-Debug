// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1441C56B0;
struct Object_1441CE830;
struct Object_1441DD830;
struct Object_1441C4C00;
struct Object_1441C4C00_1;
struct Object_1441C4C00_2;
struct Object_1441C4C00_3;
struct Object_1441C4C00
{
    int n00;                            // 0x00
};
struct Object_1441C4C00_1
{
    Object_1441C4C00* p00;              // 0x00
    Object_1441C4C00_2* p08;            // 0x08
};
struct Object_1441C4C00_2
{
    char _unk0x00[0x70];
    void* p70;                          // 0x70
    void* p78;                          // 0x78
    long long a80[8];
    long long aC0[32];
    int n1C0;                           // 0x1C0
    int n1C4;                           // 0x1C4
    char _unk0x1C8[0x14];
    int n1DC;                           // 0x1DC
    char _unk0x1E0[0x38];
    unsigned char n218;                 // 0x218
    char _unk0x219[0x8F];
    void* p2A8;                         // 0x2A8
    char _unk0x2B0[0xD18];
    long long aFC8[8];
    int n1008;                          // 0x1008
    char _unk0x100C[0x4];
    int n1010;                          // 0x1010
    char _unk0x1014[0x4];
    unsigned char n1018;                // 0x1018
    char _unk0x1019[0x67];
    unsigned char n1080;                // 0x1080
};
struct Object_1441C4C00_3
{
    char _unk0x00[0x70];
    void* p70;                          // 0x70
};

extern "C" int memcmp(const void*, const void*, unsigned long long);
extern "C" void free(void*);
extern "C" int fclose(void*);
extern "C" void* __acrt_iob_func(unsigned int);
void sub_00000001441C56B0(Object_1441C56B0*);   // 0x00000001441C56B0
void sub_00000001441CE830(Object_1441CE830*);   // 0x00000001441CE830
void* sub_00000001441DD830(void*, Object_1441DD830*);   // 0x00000001441DD830

// 0x00000001441C4C00
int sub_00000001441C4C00(Object_1441C4C00_1* pArg1)
{
    int nLocal1 = 0;
    if (pArg1->p00->n00 == 9)
    {
        return 1;
    }
    sub_00000001441DD830(&pArg1->p08->n1080, (Object_1441DD830*)(&pArg1->p08->n1018));
    if (pArg1->p08->n1DC && pArg1->p08->p2A8)
    {
        free(pArg1->p08->p2A8);
        pArg1->p08->p2A8 = 0;
        pArg1->p08->n1DC = 0;
    }
    sub_00000001441CE830((Object_1441CE830*)pArg1->p08->p78);
    unsigned int nLocal2 = 0;
    for (; nLocal2 < 8; ++nLocal2)
    {
        if (pArg1->p08->a80[nLocal2])
        {
            free((void*)(pArg1->p08->a80[nLocal2] - 16));
            pArg1->p08->a80[nLocal2] = 0;
        }
        if (pArg1->p08->aFC8[nLocal2])
        {
            free((void*)pArg1->p08->aFC8[nLocal2]);
            pArg1->p08->aC0[nLocal2] = 0;
            pArg1->p08->aFC8[nLocal2] = 0;
        }
    }
    pArg1->p08->n1C0 = 0;
    pArg1->p08->n1C4 = 0;
    if (pArg1->p08->p70)
    {
        Object_1441C4C00_3* pLocal3 = (Object_1441C4C00_3*)pArg1->p08;
        if (pLocal3->p70 != __acrt_iob_func(0))
        {
            fclose(pArg1->p08->p70);
        }
        pArg1->p08->p70 = 0;
    }
    if (pArg1->p08->n1008 && memcmp(&pArg1->p08->n218, &pArg1->p08->n1080, 16))
    {
        nLocal1 = 1;
    }
    pArg1->p08->n1010 = 0;
    sub_00000001441C56B0((Object_1441C56B0*)pArg1);
    pArg1->p00->n00 = 9;
    return !nLocal1;
}
