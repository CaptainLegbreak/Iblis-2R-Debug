// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14101D820;
struct Object_14106F570;
struct Object_142EF43B0;
struct Object_142D50E20;
struct Object_142D50E20_1;
struct Object_142D50E20_2;
struct Object_142D50E20_3;
struct Object_142D50E20_4;
struct Object_142D50E20_5;
struct Object_142D50E20_6;
struct Object_142D50E20_7;
struct Object_142D50E20_8;
struct Object_142D50E20_9;
struct Object_142D50E20
{
    long long _unk0x00[10];
};
struct Object_142D50E20_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_142D50E20_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_142D50E20_3
{
    char _unk0x00[0x10];
    Object_142D50E20_2* p10;            // 0x10
};
struct Object_142D50E20_4
{
    Object_142D50E20_3* p00;            // 0x00
    Object_142D50E20_9* p08;            // 0x08
};
struct Object_142D50E20_5
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0xB];
    int n14;                            // 0x14
    int n18;                            // 0x18
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0xB];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x17];
};
struct Object_142D50E20_6
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_142D50E20_7
{
    int _unk0x00[3];
};
struct Object_142D50E20_8
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_142D50E20_9
{
    void* p00;                          // 0x00
};
struct Interface_142D50E20
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10(void*, void*);
};

struct Temp_1410668D0
{
    ~Temp_1410668D0();   // 0x00000001410668D0
    void* aData[1];
};
struct Maker_142D77D50
{
    Temp_1410668D0 Make();   // 0x0000000142D77D50
    // iblis: differs a constructor
};
void* sub_000000014038F960();   // 0x000000014038F960
void* sub_000000014101D820(Object_14101D820*);   // 0x000000014101D820
bool sub_000000014106B240(void*);   // 0x000000014106B240
void* sub_000000014106B4B0(void*);   // 0x000000014106B4B0
bool sub_000000014106F7E0(Object_14106F570*);   // 0x000000014106F7E0
bool sub_0000000142D4CCA0(void*, void*);   // 0x0000000142D4CCA0
void* sub_0000000142D51C80(void*);   // 0x0000000142D51C80
void sub_0000000142EF43B0(Object_142EF43B0*, void*, void*, void*);   // 0x0000000142EF43B0

// 0x0000000142D50E20
void sub_0000000142D50E20(Object_142D50E20_4* pArg1, int nArg2, void* pArg3, void* pArg4, void* pArg5, int nArg6)
{
    if (sub_000000014106B240(pArg4) && sub_000000014106F7E0((Object_14106F570*)sub_000000014106B4B0(pArg4)) && sub_0000000142D4CCA0(pArg4, (void*)&(const Temp_1410668D0&)((Maker_142D77D50*)sub_000000014038F960())->Make()) && nArg6 != 0xFFFF)
    {
        Object_142D50E20 tLocal1;
        sub_000000014101D820((Object_14101D820*)(&tLocal1));
        ((Interface_142D50E20*)pArg1->p00->p10->p10)->vf10(((Object_142D50E20_1*)sub_000000014106B4B0(pArg4))->p08, &tLocal1);
        Object_142D50E20_5 tLocal2;
        tLocal2.n00 = 0;
        tLocal2.n04 = nArg2;
        Object_142D50E20_6 tLocal3;
        tLocal3.n00 = 0;
        tLocal3.n04 = 0;
        tLocal3.n08 = 0;
        *(Object_142D50E20_7*)(&tLocal2.n08) = *(Object_142D50E20_7*)(&tLocal3);
        *(Object_142D50E20_7*)(&tLocal2.n28) = *(Object_142D50E20_7*)pArg3;
        tLocal2.n14 = nArg6;
        tLocal2.n18 = nArg2;
        Object_142D50E20_8 tLocal4;
        tLocal4.n00 = 0;
        tLocal4.n04 = 0;
        tLocal4.n08 = 0;
        *(Object_142D50E20_7*)(&tLocal2.n1C) = *(Object_142D50E20_7*)(&tLocal4);
        void* pLocal5 = pArg1->p08->p00;
        void* pLocal6 = sub_0000000142D51C80(pArg5);
        void* pLocal7 = ((Object_142D50E20_1*)sub_000000014106B4B0(pArg4))->p08;
        sub_0000000142EF43B0((Object_142EF43B0*)pLocal5, pLocal7, pLocal6, &tLocal2);
    }
}
