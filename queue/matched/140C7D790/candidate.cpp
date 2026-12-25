// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_140485AA0;
struct Object_140C7D790;
struct Object_140C7D790_1;
#pragma pack(push, 1)
struct Object_140C7D790
{
    unsigned char n00;                  // 0x00
    int n01;                            // 0x01
    unsigned char _unk0x05;
    unsigned short _unk0x06;
};
#pragma pack(pop)
struct Object_140C7D790_1
{
    void* _unk0x00[2];
};
struct Interface_140C7D790
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(int, void*);
};

void* sub_0000000140485AA0(Object_140485AA0*, long long, long long);   // 0x0000000140485AA0
void* sub_0000000140FC3E80();   // 0x0000000140FC3E80

// 0x0000000140C7D790
int ClientSend_D2SRVSYS_ERROR(int nArg1, int nArg2)
{
    Object_140C7D790 tLocal1;
    tLocal1.n00 = 180;
    tLocal1.n01 = nArg2;
    void* pLocal2 = sub_0000000140FC3E80();
    Object_140C7D790_1 tLocal3;
    ((Interface_140C7D790*)pLocal2)->vf5(nArg1, sub_0000000140485AA0((Object_140485AA0*)(&tLocal3), (long long)(&tLocal1), 5));
    return 1;
}
