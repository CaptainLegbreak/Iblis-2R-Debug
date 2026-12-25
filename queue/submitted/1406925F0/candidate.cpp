// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406925F0;
struct UNIT;
struct sub_0000000140384160_Arg;
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct Object_1406925F0
{
    char _unk0x00[0x120];
};

extern char g_0000000145C6CF25[];   // 0x0000000145C6CF25
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310
float sub_0000000140386330(void*);   // 0x0000000140386330
void* sub_000000014040D1B0(void*, void*);   // 0x000000014040D1B0
void* sub_00000001404D02D0(void*);   // 0x00000001404D02D0
void* sub_00000001406921E0(void*, unsigned char, void*, int, int, void*);   // 0x00000001406921E0
void* sub_0000000140695A50(void*, void*);   // 0x0000000140695A50
void* sub_0000000140695C70(void*, void*);   // 0x0000000140695C70
int sub_0000000140696070(void*);   // 0x0000000140696070
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned long long sub_0000000140A80730(void*);   // 0x0000000140A80730
// iblis: differs eight bytes of the result are used here
void* sub_0000000140F44630(sub_0000000140384160_Arg);   // 0x0000000140F44630
// iblis: differs the caller makes a copy of the object: it is passed by value
int sub_00000001416D0C20(int);   // 0x00000001416D0C20

// 0x00000001406925F0
bool sub_00000001406925F0(UNIT* pArg1, unsigned char* pArg2, void* pArg3)
{
    pArg2[0] = 0;
    int nLocal1 = sub_00000001416D0C20(6);
    int nLocal2;
    void* pLocal3;
    sub_0000000140695A50(&pLocal3, sub_0000000140695C70(&nLocal2, &nLocal1));
    unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pArg1);
    void* pLocal5 = g_0000000145C6CF25;
    if (!bcIsStrNullOrEmpty((char*)pArg3))
        pLocal5 = sub_00000001404D02D0(sub_0000000140F44630(sub_0000000140384160_Arg(pArg3)));
    short nLocal6 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\MonUnique.cpp", 0x47B);
    if (nLocal6 >= 704 && nLocal6 <= 709)
    {
        sub_000000014040D1B0(pArg2, pLocal5);
        bool bLocal7 = true;
        sub_0000000140696070(&pLocal3);
        return bLocal7;
    }
    void* pLocal8 = (void*)sub_0000000140A80730(pArg1);
    if (!pLocal8)
    {
        bool bLocal9 = false;
        sub_0000000140696070(&pLocal3);
        return bLocal9;
    }
    Object_1406925F0 tLocal10;
    sub_00000001406921E0(&tLocal10, nLocal4, pLocal8, 9, 4, pLocal5);
    sub_000000014040D1B0(pArg2, pLocal5);
    sub_000000014040D1B0(pArg2, sub_000000014033DC20(&tLocal10));
    bool bLocal11 = true;
    sub_0000000140386330(&tLocal10);
    sub_0000000140696070(&pLocal3);
    return bLocal11;
}
