// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143796A90;
struct Object_143797AC0;
struct Object_143797C50;
struct Object_143797C50_1;
struct Object_1436125D0;
struct Object_1436125D0_1;
struct Object_1436125D0
{
    long long _unk0x00[108];
};
struct Object_1436125D0_1
{
    int n00;                            // 0x00
    int _unk0x04;
    void* p08;                          // 0x08
    void* _unk0x10[1];
};

bool sub_000000014033AD30(int*);   // 0x000000014033AD30
bool bcIsDigit(unsigned int);   // 0x00000001408DC050
int sub_0000000143776D40(char*, char*, long long);   // 0x0000000143776D40
void* sub_0000000143796A90(Object_143796A90*);   // 0x0000000143796A90
void sub_0000000143796AE0(void*);   // 0x0000000143796AE0
int sub_0000000143797AC0(Object_143797AC0*, void*, void*);   // 0x0000000143797AC0
bool sub_0000000143797C50(Object_143797C50*, Object_143797C50_1*);   // 0x0000000143797C50
extern "C" unsigned long long strlen(const char*);

// one object in the frame
struct Group_1436125D0_4
{
    void* pLocal4;
    unsigned char nLocal5;
};

// 0x00000001436125D0
unsigned char sub_00000001436125D0(void* pArg1, void* pArg2)
{
    Object_1436125D0 tLocal1;
    sub_0000000143796A90((Object_143796A90*)(&tLocal1));
    Object_1436125D0_1 tLocal2;
    tLocal2.n00 = sub_0000000143797AC0((Object_143797AC0*)(&tLocal1), pArg1, pArg2);
    if (!sub_000000014033AD30((int*)(&tLocal2)))
    {
        unsigned char nLocal3 = 0;
        sub_0000000143796AE0(&tLocal1);
        return (unsigned char)nLocal3;
    }
    Group_1436125D0_4 tGroup4;

    while (sub_0000000143797C50((Object_143797C50*)(&tLocal1), (Object_143797C50_1*)(&tGroup4.pLocal4)))
    {
        if (tGroup4.nLocal5)
        {
            continue;
        }
        tLocal2.p08 = (void*)strlen((const char*)tGroup4.pLocal4);
        if (tLocal2.p08 != (void*)8 && tLocal2.p08 != (void*)9)
        {
            continue;
        }
        if (!sub_0000000143776D40((char*)tGroup4.pLocal4, (char*)"data.", 5) && bcIsDigit((char)((unsigned char*)tGroup4.pLocal4)[5]) && bcIsDigit((char)((unsigned char*)tGroup4.pLocal4)[6]) && bcIsDigit((char)((unsigned char*)tGroup4.pLocal4)[7]) && (bcIsDigit((char)((unsigned char*)tGroup4.pLocal4)[8]) || !(char)((unsigned char*)tGroup4.pLocal4)[8]))
        {
            unsigned char nLocal6 = 1;
            sub_0000000143796AE0(&tLocal1);
            return (unsigned char)nLocal6;
        }
    }
    unsigned char nLocal7 = 0;
    sub_0000000143796AE0(&tLocal1);
    return (unsigned char)nLocal7;
}
