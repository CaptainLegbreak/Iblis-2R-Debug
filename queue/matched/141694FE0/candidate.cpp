// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1403916E0_1;
struct Object_1415D8460_1;
struct Object_141694FE0;
struct Object_141694FE0_1;
struct Object_141694FE0
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[1];
    unsigned char n28;                  // 0x28
    unsigned char _unk0x29;
    unsigned short _unk0x2A;
    int _unk0x2C;
    void* _unk0x30[1];
};
struct Object_141694FE0_1
{
    long long _unk0x00[2];
};
struct Interface_141694FE0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
struct Object_14069E330
{
    void sub_00000001415B0FE0(Object_1403916E0_1*);   // 0x00000001415B0FE0
    void* _unk0x00[1];
};
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001406994F0(void*, void*);   // 0x00000001406994F0
void* sub_000000014069E3F0(void*, void*);   // 0x000000014069E3F0
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
void sub_00000001416950B0(void*, void*);   // 0x00000001416950B0

// 0x0000000141694FE0
void sub_0000000141694FE0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001406994F0(pArg1, (void*)"TooltipText");
    if (pLocal1)
    {
        Object_141694FE0 tLocal2;
        ((sub_00000001403C03E0_Pair*)pArg2)->Make(&tLocal2);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal1, &tLocal2);
        ((Interface_141694FE0*)pLocal1)->vf2();
        ((Object_14069E330*)pLocal1)->sub_00000001415B0FE0((Object_1403916E0_1*)(&pArg3));
        *(Object_141694FE0_1*)(&tLocal2.n18) = *(Object_141694FE0_1*)sub_000000014069E3F0(pLocal1, &tLocal2.n28);
        sub_00000001416950B0(pArg1, &tLocal2.n18);
    }
    FreeBuffer(*(Buffer*)pArg2);
}
