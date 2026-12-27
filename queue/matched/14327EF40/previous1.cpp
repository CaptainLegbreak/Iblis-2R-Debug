// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_14101D7B0;
struct Object_14327EF40;
struct Object_14327EF40_1;
struct Object_14327EF40
{
    unsigned short n00;                 // 0x00
    unsigned short _unk0x02;
    unsigned short n04;                 // 0x04
    unsigned short _unk0x06;
    unsigned int n08;                   // 0x08
    unsigned int n0C;                   // 0x0C
    unsigned int n10;                   // 0x10
    unsigned char n14;                  // 0x14
    unsigned char _unk0x15;
    unsigned short _unk0x16;
    void* _unk0x18[1];
};
struct Object_14327EF40_1
{
    unsigned short n00;                 // 0x00
};
struct Interface_14327EF40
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
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17(void*, void*, void*, void*);
};

void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950
void* sub_000000014101D7B0(Object_14101D7B0*, unsigned char, unsigned char);   // 0x000000014101D7B0
void* sub_000000014101D7F0(void*);   // 0x000000014101D7F0
int sub_000000014327FF50(void*);   // 0x000000014327FF50

// 0x000000014327EF40
void* sub_000000014327EF40(Object_14327EF40_1* pArg1, void* pArg2, void* pArg3, unsigned int nArg4, void* pArg5)
{
    unsigned short aLocal1[64];
    VectorConstructorIterator((long long)aLocal1, 2, 64, (void(*)(void*))sub_000000014101D7F0);
    Object_14327EF40 tLocal2;
    tLocal2.n10 = sub_000000014327FF50(aLocal1);
    ((Interface_14327EF40*)pArg2)->vf17(&tLocal2.n14, pArg3, &tLocal2.n10, aLocal1);
    tLocal2.n08 = 0;
    for (; tLocal2.n08 < nArg4; ++tLocal2.n08)
    {
        tLocal2.n00 = ((unsigned short*)pArg5)[tLocal2.n08];
        tLocal2.n0C = 0;
        for (; tLocal2.n0C < tLocal2.n10; ++tLocal2.n0C)
        {
            tLocal2.n04 = aLocal1[tLocal2.n0C];
            if (*(E8*)&*(unsigned char*)((char*)&tLocal2 + 0) == *(E8*)&*(unsigned char*)((char*)&tLocal2 + 4) && *(E8*)&*(unsigned char*)((char*)&tLocal2 + 1) == *(E8*)&*(unsigned char*)((char*)&tLocal2 + 5))
            {
                pArg1->n00 = tLocal2.n00;
                return pArg1;
            }
        }
    }
    sub_000000014101D7B0((Object_14101D7B0*)pArg1, 0, 0);
    return pArg1;
}
