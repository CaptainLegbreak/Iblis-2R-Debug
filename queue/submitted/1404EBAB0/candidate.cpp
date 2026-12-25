// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_140384160;
struct Object_143EA7800;
struct Object_143EA7800_1;
struct Object_143EA7800_2;
struct Object_143EA7800_3;
struct Object_1404EBAB0;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_1404EBAB0
{
    long long _unk0x00[5];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033D8E0(void*, void*);   // 0x000000014033D8E0
void* c_str(void*);   // 0x000000014033DC20
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void* sub_000000014376CC50(void*, void*, ...);   // 0x000000014376CC50
void sub_0000000143EA7800(Object_143EA7800*, Object_143EA7800_2*, Object_143EA7800_1*, Object_143EA7800_3*);   // 0x0000000143EA7800

// 0x00000001404EBAB0
void* sub_00000001404EBAB0(void* pArg1)
{
    float fLocal1 = 0.0009765625f;
    unsigned int nLocal2;
    int nLocal5;
    int nLocal4;
    int nLocal3;
    sub_0000000143EA7800((Object_143EA7800*)(&nLocal2), (Object_143EA7800_2*)(&nLocal3), (Object_143EA7800_1*)(&nLocal4), (Object_143EA7800_3*)(&nLocal5));
    if (nLocal4 > 0)
    {
        float fLocal6 = 100.0f * (float)nLocal3 / (float)nLocal4;
        sub_000000014033D8E0(pArg1, StrGetStringByKey(Object_140384160((void*)"newline")));
        int nLocal7 = nLocal5;
        int nLocal8 = nLocal3;
        double fLocal9 = (double)((float)nLocal2 * fLocal1);
        void* pLocal10 = StrGetStringByKey(Object_140384160((void*)"DebugDisplayTileCache"));
        Object_1404EBAB0 tLocal11;
        sub_000000014033D8E0(pArg1, c_str(sub_000000014376CC50(&tLocal11, pLocal10, fLocal9, (double)fLocal6, nLocal8, nLocal7)));
        FreeBuffer(*(Buffer*)(&tLocal11));
        return sub_000000014033D8E0(pArg1, StrGetStringByKey(Object_140384160((void*)"newline")));
    }
}
