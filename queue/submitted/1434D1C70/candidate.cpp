// iblis: eh:sc
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384120;
struct Object_140384120_1;
struct Object_1434DAFB0;
struct Object_1434DBE50;
struct Object_143507D10;
struct Object_143507D70;
struct Object_1434D1C70;
struct Object_1434D1C70_1;
struct Object_1434D1C70_2;
struct Object_1434D1C70_3;
struct Object_1434D1C70_4;
struct Object_1434D1C70_5;
struct Object_1434D1C70_6;
struct Object_1434D1C70_7;
struct Object_1434D1C70_8;
struct Object_1434D1C70_9;
struct Object_1434D1C70
{
    void* _unk0x00[2];
};
struct Object_1434D1C70_1
{
    long long _unk0x00[2];
};
struct Object_1434D1C70_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
};
struct Object_1434D1C70_3
{
    unsigned char n00;                  // 0x00
};
struct Object_1434D1C70_4
{
    void* p00;                          // 0x00
};
struct Object_1434D1C70_5
{
    void* _unk0x00[3];
};
struct Object_1434D1C70_6
{
    int n00;                            // 0x00
};
struct Object_1434D1C70_7
{
    void* p00;                          // 0x00
};
struct Object_1434D1C70_8
{
    void* _unk0x00[6];
};
struct Object_1434D1C70_9
{
    long long _unk0x00[13];
};

extern unsigned char g_00000001482071F6;   // 0x00000001482071F6
void* Handle_141293D00(Object_140384120*, Object_140384120_1*);   // 0x0000000140384120
void* sub_0000000140396840(void*);   // 0x0000000140396840
void* sub_00000001404856B0(void**, void**);   // 0x00000001404856B0
void* sub_0000000140C61180(void*);   // 0x0000000140C61180
void* sub_0000000140C613F0(void*);   // 0x0000000140C613F0
void* sub_00000001434D9470(void*, void*);   // 0x00000001434D9470
void* sub_00000001434DA230(void*, int);   // 0x00000001434DA230
int sub_00000001434DEDF0(int, int);   // 0x00000001434DEDF0
int sub_0000000143507D10(Object_143507D10*);   // 0x0000000143507D10
void sub_0000000143508120(void*, void*);   // 0x0000000143508120
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void* sub_0000000143704250(char*);   // 0x0000000143704250
bool sub_0000000143744CC0(void*, void*, unsigned char, int);   // 0x0000000143744CC0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
int sub_0000000143797690(void*, unsigned char);   // 0x0000000143797690

struct Class_1434D1C70_0
{
    Class_1434D1C70_0();   // 0x00000001434DAFB0
    ~Class_1434D1C70_0();   // 0x0000000143744BA0
    void* _unk0x00[3];
};
struct Base1_1434D1C70 { void* a00[2]; };
struct Base2_1434D1C70 { void* a10; };
struct Base3_1434D1C70
{
    void sub_0000000143507D70(void*, void*);   // 0x0000000143507D70
    char a18[0x68];
};
struct Class_1434D1C70_1 : Base1_1434D1C70, Base2_1434D1C70, Base3_1434D1C70
{
    Class_1434D1C70_1(void*, void*, void*);   // 0x00000001435079C0
    ~Class_1434D1C70_1();   // 0x00000001434DBE50
};
struct Class_1434D1C70_2
{
    Class_1434D1C70_2(void*);   // 0x00000001434D4BF0
    ~Class_1434D1C70_2();   // 0x00000001434DB780
    void* _unk0x00[6];
};

// 0x00000001434D1C70
void sub_00000001434D1C70(void* pArg1, void* pArg2, void* pArg3)
{
    Object_1434D1C70 tLocal2;
    void* pLocal1 = &tLocal2;
    Class_1434D1C70_1 tLocal3(pArg1, Handle_141293D00((Object_140384120*)pLocal1, (Object_140384120_1*)pArg3), 0);
    unsigned int nLocal4 = sub_0000000143507D10((Object_143507D10*)(&(Base2_1434D1C70&)tLocal3));
    unsigned long long nLocal6 = (unsigned long long)((char*)sub_0000000143704250((char*)sub_0000000140396840(pArg2)) - 1);
    if (sub_0000000140C61180(pArg2) <= (void*)nLocal6 && (void*)nLocal6 < sub_0000000140C613F0(pArg2))
    {
        ((Object_1434D1C70_3*)nLocal6)->n00 = 0;
        int nLocal7 = sub_0000000143797690(sub_0000000140396840(pArg2), 1);
        ((Object_1434D1C70_3*)nLocal6)->n00 = 47;
    }
    void* pLocal8 = (void*)16777216;
    void* pLocal9 = (void*)(unsigned long long)nLocal4;
    sub_0000000143508120((Object_1434D1C70_1*)&tLocal3, ((Object_1434D1C70_4*)sub_00000001404856B0(&pLocal9, &pLocal8))->p00);
    Class_1434D1C70_0 tLocal10;
    int nLocal12;
    void* pLocal11 = &nLocal12;
    Object_1434D1C70_6* pLocal13 = (Object_1434D1C70_6*)sub_00000001434DA230(pLocal11, sub_00000001434DEDF0(512, 0x400));
    if (!sub_0000000143744CC0((Object_1434D1C70_5*)&tLocal10, sub_0000000140396840(pArg2), g_00000001482071F6, pLocal13->n00))
    {
        return;
    }
    void* pLocal14;
    Class_1434D1C70_2 tLocal15(((Object_1434D1C70_7*)sub_00000001434D9470(&pLocal14, (Object_1434D1C70_5*)&tLocal10))->p00);
    tLocal3.sub_0000000143507D70((void*)(unsigned long long)(unsigned int)sub_0000000143507D10((Object_143507D10*)(&(Base2_1434D1C70&)tLocal3)), (Object_1434D1C70_8*)&tLocal15);
}
