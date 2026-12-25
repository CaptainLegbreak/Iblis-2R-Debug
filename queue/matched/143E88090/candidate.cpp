// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140FFCDC0_1;
struct Object_140FFCDC0_4;
struct Object_143C41530;
struct Object_143E88090;
struct Object_143E88090_1;
struct Object_143E88090
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned short n10;                 // 0x10
    unsigned short n12;                 // 0x12
    int _unk0x14;
    void* _unk0x18[7];
};
struct Object_143E88090_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x28];
};

bool sub_0000000140FFCDC0(Object_140FFCDC0_1*, Object_140FFCDC0_4*);   // 0x0000000140FFCDC0
void sub_0000000143C41280(void*, int);   // 0x0000000143C41280
void sub_0000000143C41370(void*, void*);   // 0x0000000143C41370
void sub_0000000143C414F0(void*, int);   // 0x0000000143C414F0
void sub_0000000143C41530(Object_143C41530*, float);   // 0x0000000143C41530
void sub_0000000143E90950(void*, void*);   // 0x0000000143E90950

// 0x0000000143E88090
void sub_0000000143E88090(void* pArg1)
{
    Object_143E88090_1 tLocal2 = {};
    Object_143E88090 tLocal1 = {};
    if (sub_0000000140FFCDC0((Object_140FFCDC0_1*)(&tLocal1), (Object_140FFCDC0_4*)(&tLocal2)))
    {
        sub_0000000143E90950(pArg1, tLocal1.p00);
        sub_0000000143C414F0(pArg1, tLocal1.n10);
        sub_0000000143C41280(pArg1, tLocal1.n12);
        sub_0000000143C41370(pArg1, tLocal1.p08);
        sub_0000000143C41530((Object_143C41530*)pArg1, (float)(unsigned long long)tLocal2.p00 / 1.07374182e+09f);
    }
}
