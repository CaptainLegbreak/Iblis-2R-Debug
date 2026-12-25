// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_140485AA0;
struct Object_140FC85B0;
struct Object_140FC85B0
{
    void* _unk0x00[3];
};
struct Interface_140FC85B0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(int, void*);
};

void* sub_0000000140485AA0(Object_140485AA0*, long long, long long);   // 0x0000000140485AA0

// 0x0000000140FC85B0
void sub_0000000140FC85B0(void* pArg1, int nArg2)
{
    unsigned char nLocal1 = 175;
    unsigned char nLocal2 = 0;
    Object_140FC85B0 tLocal3;
    ((Interface_140FC85B0*)pArg1)->vf5(nArg2, sub_0000000140485AA0((Object_140485AA0*)(&tLocal3), (long long)(&nLocal1), 2));
}
