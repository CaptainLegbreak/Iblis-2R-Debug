// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_143544910;
struct Object_143661F30;
struct Object_143791AB0;
struct Object_1437ABB80;
struct Object_1437ABB80_1;
struct Object_1437ABB80_2;
struct Object_1437ABD90;
struct Object_143649F00;
struct Object_143649F00_1;
struct Object_143649F00_2;
struct Object_143649F00_3;
struct Object_143649F00_4;
struct Object_143649F00_5;
struct Object_143649F00_6;
struct Object_143649F00_7;
struct Object_143649F00
{
    void* _unk0x00[2];
};
struct Object_143649F00_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xA1F];
    void* pA28;                         // 0xA28
};
struct Object_143649F00_2
{
    Object_143649F00_1* p00;            // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x10];
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    char _unk0x38[0x48];
    unsigned char n80;                  // 0x80
};
struct Object_143649F00_3
{
    long long _unk0x00[32];
};
struct Object_143649F00_4
{
    void* _unk0x00[12];
};
struct Object_143649F00_5
{
    void* _unk0x00[2];
};
struct Object_143649F00_6
{
    long long _unk0x00[4];
};
struct Object_143649F00_7
{
    long long _unk0x00[98];
};

void* sub_0000000140940CE0(void*, void*, void*);   // 0x0000000140940CE0
void* sub_0000000140FB0CC0(void*);   // 0x0000000140FB0CC0
void sub_00000001416FC6E0(void*);   // 0x00000001416FC6E0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001416FC750(void*);   // 0x00000001416FC750
void* sub_0000000143537150(void*, void*);   // 0x0000000143537150
namespace bcString {
void* Data(Object_143544910*);   // 0x0000000143544910
}
bool sub_000000014359A9E0(int*, int*);   // 0x000000014359A9E0
void* sub_00000001435AB4D0(void*, unsigned char*);   // 0x00000001435AB4D0
void sub_000000014364B620(void*, void*, void*);   // 0x000000014364B620
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014364D5A0(void*, void*);   // 0x000000014364D5A0
void* sub_000000014364D960(void*, void*);   // 0x000000014364D960
void sub_000000014364DCC0(void*);   // 0x000000014364DCC0
void* sub_000000014364E5B0(void*);   // 0x000000014364E5B0
bool sub_0000000143661F30(Object_143661F30*, void*, unsigned int*);   // 0x0000000143661F30
void* Class_1434F20F0_0(void*);   // 0x00000001437905E0
void sub_0000000143790650(void*);   // 0x0000000143790650
int sub_0000000143790790(void*);   // 0x0000000143790790
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000143791140(void*, void*, int, int);   // 0x0000000143791140
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001437919F0(void**, void*, int, unsigned long long, int*);   // 0x00000001437919F0
int bcFlushFile(Object_143791AB0*);   // 0x0000000143791AB0
void HashUpdate_140492F00(Object_1437ABB80*, Object_1437ABB80_1*, Object_1437ABB80_2*);   // 0x00000001437ABB80
void sub_00000001437ABD90(Object_1437ABD90*, long long);   // 0x00000001437ABD90
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000143649F00
void sub_0000000143649F00(Object_143649F00_2* pArg1, void* pArg2)
{
    Object_143649F00 tLocal1;
    void* pLocal2;
    sub_000000014364D5A0(&tLocal1, sub_000000014364D960(&pLocal2, pArg1));
    unsigned int nLocal4;
    unsigned char nLocal3 = (unsigned char)sub_0000000143661F30((Object_143661F30*)sub_000000014364E5B0(pArg1->p00->pA28), pArg2, &nLocal4);
    Object_143649F00_3 tLocal5;
    if (*(E8*)&nLocal3 != E8())
    {
        sub_00000001435AB4D0(&tLocal5, &nLocal3);
        LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\lru.cpp", 947, "Failed to aysync checkpoint LRU Table file. Error (%u): %s", nLocal3, &tLocal5);
        sub_000000014364DCC0(&tLocal1);
        return;
    }
    Object_143649F00_4 tLocal6;
    sub_0000000140FB0CC0(&tLocal6);
    HashUpdate_140492F00((Object_1437ABB80*)(&tLocal6), (Object_1437ABB80_1*)pArg1->p28, (Object_1437ABB80_2*)((char*)pArg1->p30 - (char*)pArg1->p28));
    Object_143649F00_5 tLocal7;
    sub_00000001437ABD90((Object_1437ABD90*)(&tLocal6), (long long)(&tLocal7));
    void* pLocal8;
    Class_1434F20F0_0(&pLocal8);
    sub_00000001416FC6E0(&pArg1->n80);
    void* pLocal9 = pArg1->p08;
    void* pLocal10 = pArg1->p10;
    sub_00000001416FC750(&pArg1->n80);
    Object_143649F00_6 tLocal11;
    sub_000000014364B620(&tLocal11, (void*)21, pLocal9);
    Object_143649F00_7 tLocal12;
    sub_0000000140940CE0(&tLocal12, bcString::Data((Object_143544910*)(&pArg1->p00->n08)), &tLocal11);
    int nLocal13 = sub_0000000143791140(&pLocal8, &tLocal12, 3, 0);
    if (sub_000000014359A9E0(&nLocal13, (int*)""))
    {
        sub_0000000143537150(&tLocal5, &nLocal13);
        LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\lru.cpp", 977, "Failed to open LRU Table to write header hash. Error (%u): %s", nLocal13, &tLocal5);
        sub_0000000143790650(&pLocal8);
        sub_000000014364DCC0(&tLocal1);
        return;
    }
    int nLocal15;
    int nLocal14 = sub_00000001437919F0(&pLocal8, &tLocal7, 16, 4, &nLocal15);
    nLocal13 = nLocal14;
    if (sub_000000014359A9E0(&nLocal13, (int*)""))
    {
        sub_0000000143537150(&tLocal5, &nLocal13);
        LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\lru.cpp", 987, "Failed to write LRU Table header hash. Error (%u): %s", nLocal13, &tLocal5);
        sub_0000000143790650(&pLocal8);
        sub_000000014364DCC0(&tLocal1);
        return;
    }
    int nLocal16 = bcFlushFile((Object_143791AB0*)(&pLocal8));
    nLocal13 = nLocal16;
    if (sub_000000014359A9E0(&nLocal13, (int*)""))
    {
        sub_0000000143537150(&tLocal5, &nLocal13);
        LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\lru.cpp", 996, "Failed to flush LRU Table to disk. Error (%u): %s", nLocal13, &tLocal5);
        sub_0000000143790650(&pLocal8);
        sub_000000014364DCC0(&tLocal1);
        return;
    }
    if (pLocal10)
    {
        sub_000000014364B620(&tLocal11, (void*)21, pLocal10);
        sub_0000000140940CE0(&tLocal12, bcString::Data((Object_143544910*)(&pArg1->p00->n08)), &tLocal11);
        int nLocal17 = sub_0000000143790790(&tLocal12);
    }
    sub_0000000143790650(&pLocal8);
    sub_000000014364DCC0(&tLocal1);
}
