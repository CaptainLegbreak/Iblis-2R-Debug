// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143858EF0;
struct Object_143859160;
struct Object_143859160_1;
struct Object_143859160_2;
struct Object_143859160_3;
struct Object_143859160_4;
struct Object_143859160_5;
struct Object_143859160
{
    void* p00;                          // 0x00
    char _unk0x08[0x28];
    void* p30;                          // 0x30
    unsigned char n38;                  // 0x38
};
struct Object_143859160_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_143859160_2
{
    Object_143859160_1* p00;            // 0x00
};
struct Object_143859160_3
{
    void* p00;                          // 0x00
};
struct Object_143859160_4
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_143859160_5
{
    Object_143859160_4* p00;            // 0x00
};

extern char g_00000001482CF7C8[];   // 0x00000001482CF7C8
void* operator new(unsigned long long);   // 0x00000001437D54F0
#pragma vtordisp(2)
struct Ios
{
    virtual ~Ios();   // 0x0000000140886980
    bool Fail();   // 0x000000014385ACE0
    // iblis: differs called on its virtual base
    char aRest[88];
};
struct Stream_14385A1D0 : virtual Ios
{
    Stream_14385A1D0(void*, int, int);   // 0x000000014385A1D0
    virtual ~Stream_14385A1D0();
    void* aData[20];
};
void* sub_0000000143858EF0(Object_143858EF0*, void*);   // 0x0000000143858EF0
void sub_0000000143945990();   // 0x0000000143945990

// 0x0000000143859160
void* StdIFStream(Object_143859160* pArg1, void* pArg2)
{
    sub_0000000143858EF0((Object_143858EF0*)pArg1, pArg2);
    pArg1->p00 = g_00000001482CF7C8;
    pArg1->p30 = new Stream_14385A1D0(pArg2, 32, 64);
    pArg1->n38 = 1;
    if (((Stream_14385A1D0*)pArg1->p30)->Fail())
    {
        delete (Stream_14385A1D0*)pArg1->p30;
        sub_0000000143945990();
    }
    return pArg1;
}
