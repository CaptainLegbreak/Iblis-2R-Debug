// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14033A3B0;
struct Object_1416FDB10_1;
struct Object_1416FDF00_1;
struct Object_1416FE040;
struct Object_1416FE040
{
    void* _unk0x00[2];
};

struct Static_14ADCF240
{
    void* m00;
    void* m08;
    void* m10;
    int m18;
    int m1C;
};
struct sub_00000001416FDF00_Value
{
    ~sub_00000001416FDF00_Value();   // 0x00000001414C3BA0
    void* _unk0x00[1];
};
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
bool sub_00000001414AFCB0(void*, void*);   // 0x00000001414AFCB0
bool sub_00000001416FDAC0(void*, void*);   // 0x00000001416FDAC0
void sub_00000001416FDB10(Object_1416FDB10_1*, void*);   // 0x00000001416FDB10
void* sub_00000001416FDC10(void*, void*);   // 0x00000001416FDC10
void* sub_00000001416FDF00(Object_1416FDF00_1*, void*);   // 0x00000001416FDF00
void* sub_0000000141974FF0();   // 0x0000000141974FF0

// 0x00000001416FE040
void sub_00000001416FE040(void* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_00000001416FDF00((Object_1416FDF00_1*)pArg1, &pLocal1);
    if (sub_00000001416FDAC0(&pLocal1, 0))
    {
        ((sub_00000001416FDF00_Value*)(&pLocal1))->sub_00000001416FDF00_Value::~sub_00000001416FDF00_Value();
        return;
    }
    static Static_14ADCF240 s_t14ADCF240 = { pArg2, (void*)"SharedJobRef::WaitForAsyncJob", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Entity\\src\\update_jobs.cpp", 57, 0xEEEE00 };
    Object_1416FE040 tLocal2;
    ZoneScoped((Object_14033A3B0*)(&tLocal2), &s_t14ADCF240, 1);
    void* pLocal3 = sub_0000000141974FF0();
    void* pLocal5;
    void* pLocal4 = &pLocal5;
    void* pLocal6 = sub_00000001416FDC10(pLocal4, &pLocal1);
    sub_00000001414AFCB0(pLocal3, pLocal6);
    sub_000000014033AAB0(&tLocal2);
    sub_00000001416FDB10((Object_1416FDB10_1*)pArg1, 0);
    ((sub_00000001416FDF00_Value*)(&pLocal1))->sub_00000001416FDF00_Value::~sub_00000001416FDF00_Value();
}
