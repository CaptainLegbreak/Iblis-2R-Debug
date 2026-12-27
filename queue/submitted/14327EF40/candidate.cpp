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
void* sub_000000014327EF40(Object_14327EF40_1* pArg1, void* device, void* nativeViewHandle, unsigned int count, void* formats)
{
    unsigned short availFormats[64];
    VectorConstructorIterator((long long)availFormats, 2, 64, (void(*)(void*))sub_000000014101D7F0);
    Object_14327EF40 reqFormat;
    reqFormat.n10 = sub_000000014327FF50(availFormats);
    ((Interface_14327EF40*)device)->vf17(&reqFormat.n14, nativeViewHandle, &reqFormat.n10, availFormats);
    reqFormat.n08 = 0;
    for (; reqFormat.n08 < count; ++reqFormat.n08)
    {
        reqFormat.n00 = ((unsigned short*)formats)[reqFormat.n08];
        reqFormat.n0C = 0;
        for (; reqFormat.n0C < reqFormat.n10; ++reqFormat.n0C)
        {
            reqFormat.n04 = availFormats[reqFormat.n0C];
            if (*(E8*)&*(unsigned char*)((char*)&reqFormat + 0) == *(E8*)&*(unsigned char*)((char*)&reqFormat + 4) && *(E8*)&*(unsigned char*)((char*)&reqFormat + 1) == *(E8*)&*(unsigned char*)((char*)&reqFormat + 5))
            {
                pArg1->n00 = reqFormat.n00;
                return pArg1;
            }
        }
    }
    sub_000000014101D7B0((Object_14101D7B0*)pArg1, 0, 0);
    return pArg1;
}
