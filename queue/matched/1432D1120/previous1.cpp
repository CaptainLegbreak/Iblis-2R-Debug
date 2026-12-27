struct Interface_1432D1120
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual int vf8(int, int);
};
struct Object_1432D1120
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
};
struct Object_1432D1120_1
{
    Interface_1432D1120* p00;           // 0x00
    char _unk0x08[0x30];
    unsigned char n38;                  // 0x38
    unsigned char n39;                  // 0x39
    char _unk0x3A[0x16];
    int n50;                            // 0x50
};
struct Object_1432D1120_2
{
    void* p00;                          // 0x00
};

void* sub_000000014101D360(void*, unsigned char);   // 0x000000014101D360
// iblis: differs the object is seen here through a placeholder type of this unit
void* LogFmt(void*, void*, int, const char*, void*, const char*);   // 0x000000014327DCC0
// iblis: differs the name belongs to another function that is called here too
void* D2Value140ABE9B0Strc(void*, int);   // 0x00000001432D3CE0
// iblis: differs the name belongs to another function that is called here too

// 0x00000001432D1120
void* sub_00000001432D1120(Object_1432D1120* pArg1, void* pArg2, Object_1432D1120_1* pArg3)
{
    int nLocal1 = 0;
    if (pArg1->n80 && !pArg3->n50 && !pArg3->n38 && pArg3->n39)
    {
        nLocal1 |= 512;
    }
    int nLocal2;
    __try
    {
        nLocal2 = pArg3->p00->vf8(pArg3->n50, nLocal1);
    }
    __except (1)
    {
        sub_000000014101D360(pArg2, 4);
        return pArg2;
    }
    if (nLocal2 < 0)
    {
        void* pLocal3;
        LogFmt(pArg1, pArg2, 2, "pm_dxgi::Instance::Present", ((Object_1432D1120_2*)D2Value140ABE9B0Strc(&pLocal3, nLocal2))->p00, "Present Failed");
        return pArg2;
    }
    sub_000000014101D360(pArg2, 0);
    return pArg2;
}
