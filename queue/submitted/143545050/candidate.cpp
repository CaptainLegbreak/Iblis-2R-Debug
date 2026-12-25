// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434DC4C0;
struct Object_1434DC4C0_1;
struct Object_143548D80_1;
struct Object_143545050;
struct Object_143545050_1;
struct Object_143545050_2;
struct Object_143545050_3;
struct Object_143545050_4;
struct Object_143545050_5;
struct Object_143545050_6;
struct Object_143545050_7;
struct Object_143545050
{
    void* _unk0x00[2];
};
struct Object_143545050_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_143545050_2
{
    unsigned char n00;                  // 0x00
};
struct Object_143545050_3
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
struct Object_143545050_4
{
    int _unk0x00[9];
};
struct Object_143545050_5
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_143545050_6
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    int n10;                            // 0x10
    unsigned char n14;                  // 0x14
};
struct Object_143545050_7
{
    long long _unk0x00[2];
};

bool sub_00000001434DC4C0(Object_1434DC4C0*, Object_1434DC4C0_1*);   // 0x00000001434DC4C0
void* sub_00000001435409E0(void*, void*, void*);   // 0x00000001435409E0
void* sub_00000001435460E0(void*, int, void*);   // 0x00000001435460E0
void* sub_0000000143548B70(void*);   // 0x0000000143548B70
void* sub_0000000143548D80(Object_143548D80_1*);   // 0x0000000143548D80
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000143545050
void* sub_0000000143545050(Object_143545050_1* pArg1, Object_143545050_5* pArg2, int nArg3)
{
    Object_143545050 tLocal1;
    memcpy(&tLocal1, pArg2, 16);
    Object_143545050_3* pLocal2 = (Object_143545050_3*)sub_00000001435409E0(sub_0000000143548B70(&pArg1->n20), &((Object_143545050_2*)sub_0000000143548D80((Object_143548D80_1*)(&pArg1->n20)))->n00, &tLocal1);
    int nLocal3 = (int)((long long)((char*)pLocal2 - (char*)sub_0000000143548B70(&pArg1->n20)) / 36);
    if (pLocal2 != sub_0000000143548D80((Object_143548D80_1*)(&pArg1->n20)) && sub_00000001434DC4C0((Object_1434DC4C0*)(&pLocal2->n14), (Object_1434DC4C0_1*)(&tLocal1)))
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\include\\tact\\publishing\\binary_page_table.h", 322, "duplicate binary page header key found");
        }
        return 0;
    }
    Object_143545050_4 tLocal5 = {};
    Object_143545050_6* pLocal4 = (Object_143545050_6*)sub_00000001435460E0(&pArg1->n20, nLocal3, &tLocal5);
    void* pLocal6 = &pArg2->n10;
    memcpy(&pLocal4->n00, pLocal6, 16);
    pLocal4->n10 = nArg3;
    *(Object_143545050_7*)(&pLocal4->n14) = *(Object_143545050_7*)(&tLocal1);
    return pLocal4;
}
