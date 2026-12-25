// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143684690_1;
struct Object_143689AC0;
struct Object_1436A8500;
struct Object_143684000;
struct Object_143684000_1;
struct Object_143684000_2;
struct Object_143684000_3;
struct Object_143684000_4;
struct Object_143684000
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    char _unk0x1C[0x124];
    int n140;                           // 0x140
};
struct Object_143684000_1
{
    char _unk0x00[0xD8];
    Object_143684000* pD8;              // 0xD8
};
struct Object_143684000_2
{
    long long _unk0x00[2];
};
struct Object_143684000_3
{
    void* _unk0x00[2];
};
struct Object_143684000_4
{
    char _unk0x00[0x1E0];
    unsigned char n1E0;                 // 0x1E0
};

extern char g_0000000149ADCF38[];   // 0x0000000149ADCF38
void* sub_0000000143683F90(void*);   // 0x0000000143683F90
void* sub_0000000143684690(Object_143684690_1*);   // 0x0000000143684690
int sub_0000000143689AC0(void*, Object_143689AC0*, unsigned char);   // 0x0000000143689AC0
void sub_0000000143694A40(void*, void*, ...);   // 0x0000000143694A40
void* sub_00000001436A8500(Object_1436A8500*);   // 0x00000001436A8500

// 0x0000000143684000
bool sub_0000000143684000(Object_143684000_1* pArg1, Object_143684000_4* pArg2)
{
    unsigned long long nLocal1 = (long long)(pArg1->pD8->n140 < 0 ? pArg1->pD8->n18 << 2 : pArg1->pD8->n140);
    void* pLocal2 = 0;
    Object_143684000_3 tLocal3;
    *(Object_143684000_2*)(&pArg2->n1E0) = *(Object_143684000_2*)sub_00000001436A8500((Object_1436A8500*)(&tLocal3));
    if (nLocal1 > 0 && sub_0000000143683F90(pArg1) > (void*)nLocal1)
    {
        sub_0000000143694A40(pArg1, g_0000000149ADCF38);
        pLocal2 = sub_0000000143684690((Object_143684690_1*)pArg1);
        if (pLocal2)
        {
            sub_0000000143689AC0(pArg1, (Object_143689AC0*)pLocal2, 0);
        }
    }
    return !(pLocal2 == pArg2 ? 0 : 1) ? 0 : 1;
}
