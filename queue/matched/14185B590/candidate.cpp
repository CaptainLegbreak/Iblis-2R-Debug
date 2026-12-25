// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1418600A0;
struct Object_1418F6770;
struct Object_1418F67E0;
struct Object_14185B590;
struct Object_14185B590_1;
struct Object_14185B590
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
};
struct Object_14185B590_1
{
    long long _unk0x00[408];
};

struct sub_00000001418F6730_Object
{
    sub_00000001418F6730_Object();   // 0x00000001418F6730
    void* _unk0x00[1];
};
bool sub_000000014185E910(void*, void*);   // 0x000000014185E910
void* sub_00000001418600A0(Object_1418600A0*);   // 0x00000001418600A0
void sub_00000001418F6770(Object_1418F6770*);   // 0x00000001418F6770
unsigned char sub_00000001418F67E0(void*, Object_1418F67E0*);   // 0x00000001418F67E0

// 0x000000014185B590
bool sub_000000014185B590(void* pArg1, void* pArg2, int nArg3, int nArg4, unsigned char nArg5)
{
    Object_14185B590 tLocal1;
    sub_00000001418600A0((Object_1418600A0*)(&tLocal1));
    tLocal1.p00 = pArg2;
    tLocal1.n08 = nArg3;
    tLocal1.n0C = nArg4;
    tLocal1.n10 = nArg5;
    Object_14185B590_1 tLocal2;
    ((sub_00000001418F6730_Object*)(&tLocal2))->sub_00000001418F6730_Object::sub_00000001418F6730_Object();
    unsigned char nLocal3 = sub_00000001418F67E0(&tLocal2, (Object_1418F67E0*)(&tLocal1));
    if (!nLocal3)
    {
        unsigned char nLocal4 = 0;
        sub_00000001418F6770((Object_1418F6770*)(&tLocal2));
        return *(bool*)&nLocal4;
    }
    unsigned char nLocal5 = (unsigned char)sub_000000014185E910(pArg1, &tLocal2);
    sub_00000001418F6770((Object_1418F6770*)(&tLocal2));
    return *(bool*)&nLocal5;
}
