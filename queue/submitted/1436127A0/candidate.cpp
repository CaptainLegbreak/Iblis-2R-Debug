// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436127A0;
struct Object_1436127A0_1;
struct Object_1436127A0_2;
struct Object_143796A90;
struct Object_143797AC0;
struct Object_143797C50;
struct Object_143797C50_1;
struct Object_1436127A0_2
{
    char ac00[1];                           // 0x00
    char _unk0x01[0x4];
    unsigned char n05;                      // 0x05
};
struct Object_1436127A0_1
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    unsigned char n04;                      // 0x04
    unsigned char n05;                      // 0x05
    char _unk0x06[0xA];
};
struct Object_1436127A0
{
    char _unk0x00[0x100];
};
struct Object_143797C50_1
{
    Object_1436127A0_2* p00;                // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09;
    short _unk0x0A;
    int _unk0x0C;
    int n10;                                // 0x10
    int _unk0x14;
    void* _unk0x18[1];
};
struct Object_143796A90
{
    void* _unk0x00[108];
};

void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
bool sub_000000014033AD30(int*);   // 0x000000014033AD30
bool bcIsDigit(unsigned int);   // 0x00000001408DC050
bool sub_00000001435347D0(void*, void*, void*);   // 0x00000001435347D0
void* sub_0000000143537150(void*, void*);   // 0x0000000143537150
int sub_0000000143613E00(void*);   // 0x0000000143613E00
void* sub_0000000143796A90(Object_143796A90*);   // 0x0000000143796A90
void sub_0000000143796AE0(void*);   // 0x0000000143796AE0
int sub_0000000143797AC0(Object_143797AC0*, void*, void*);   // 0x0000000143797AC0
bool sub_0000000143797C50(Object_143797C50*, Object_143797C50_1*);   // 0x0000000143797C50
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001436127A0
bool sub_00000001436127A0(void* pArg1, void* pArg2, unsigned char* pArg3, int* pArg4)
{
    sub_00000001403361E0(pArg3, (void*)1023);
    *pArg4 = 0;
    Object_143796A90 tLocal1;
    sub_0000000143796A90(&tLocal1);
    int nLocal2 = sub_0000000143797AC0((Object_143797AC0*)(&tLocal1), pArg1, pArg2);
    if (!sub_000000014033AD30(&nLocal2))
    {
        Object_1436127A0 tLocal3;
        sub_0000000143537150(&tLocal3, &nLocal2);
        LogWrite((char const*)"casc", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic_storage.cpp", 468, (char const*)"Failed to open directory %s. Error (%u): %s", pArg1, nLocal2, &tLocal3);
        bool bLocal4 = false;
        sub_0000000143796AE0(&tLocal1);
        return bLocal4;
    }
    Object_143797C50_1 tLocal5;
    while (sub_0000000143797C50((Object_143797C50*)(&tLocal1), &tLocal5))
    {
        if (tLocal5.n08)
            continue;
        Object_1436127A0_1 tLocal6;
        tLocal6.n00 = 100;
        tLocal6.n01 = 97;
        tLocal6.n02 = 116;
        tLocal6.n03 = 97;
        tLocal6.n04 = 46;
        tLocal6.n05 = 0;
        tLocal5.n10 = 5;
        if (sub_00000001435347D0(tLocal5.p00, &tLocal6, (void*)5) && bcIsDigit(tLocal5.p00->ac00[5]) && bcIsDigit(tLocal5.p00->ac00[6]) && bcIsDigit(tLocal5.p00->ac00[7]) && (!tLocal5.p00->ac00[8] || bcIsDigit(tLocal5.p00->ac00[8]) && !tLocal5.p00->ac00[9]))
        {
            unsigned int nLocal7 = sub_0000000143613E00(&tLocal5.p00->n05);
            if (nLocal7 >= 1023)
            {
                LogWrite((char const*)"casc", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic_storage.cpp", 492, (char const*)"Ignoring out of range archive file: %s.", tLocal5.p00);
                continue;
            }
            if (!pArg3[(unsigned long long)nLocal7])
            {
                pArg3[(unsigned long long)nLocal7] = 1;
                ++*pArg4;
            }
            else
                LogWrite((char const*)"casc", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic_storage.cpp", 505, (char const*)"Detected archive segment %u multiple times.", nLocal7);
        }
    }
    bool bLocal8 = true;
    sub_0000000143796AE0(&tLocal1);
    return bLocal8;
}
