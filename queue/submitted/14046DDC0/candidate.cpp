// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct D2Record1403C3FE0Strc;
struct Object_14046DDC0;
struct Object_14046DDC0_1;
struct Object_14046DDC0_2;
struct Object_14046DDC0_3;
struct Object_140476C20;
struct Object_140641980_1;
struct Object_14046DDC0_3
{
    void* _unk0x00[1];
};
struct Object_14046DDC0_2
{
    void* _unk0x00[3];
};
struct Object_14046DDC0_1
{
    char _unk0x00[0x20];
};
struct Object_14046DDC0
{
    void* _unk0x00[3];
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_140476C20
{
    char _unk0x00[0x40];
};

extern void* g_0000000149955148;   // 0x0000000149955148
void* sub_0000000140335370(void*);   // 0x0000000140335370
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336690();   // 0x0000000140336690
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
bool sub_000000014034CF20(void*, void*);   // 0x000000014034CF20
void* sub_00000001403840C0(void*, void*, void*, void*);   // 0x00000001403840C0
void* sub_000000014039A230(void*, void*, void*, void*);   // 0x000000014039A230
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void sub_0000000140471050(void*, void*);   // 0x0000000140471050
void* sub_0000000140473D20(void*);   // 0x0000000140473D20
void* sub_0000000140473D50(void*);   // 0x0000000140473D50
void* sub_0000000140474140(void*, void*);   // 0x0000000140474140
void* sub_00000001404768B0(void*);   // 0x00000001404768B0
void* sub_00000001404768E0(void*, void*);   // 0x00000001404768E0
void* sub_0000000140476940(void*);   // 0x0000000140476940
void* sub_0000000140476C20(Object_140476C20*);   // 0x0000000140476C20
void sub_00000001404772F0(void*);   // 0x00000001404772F0
void sub_0000000140477410(void*);   // 0x0000000140477410
void sub_0000000140477430(void*);   // 0x0000000140477430
void sub_0000000140477470(void*);   // 0x0000000140477470
bool sub_0000000140477AE0(void*);   // 0x0000000140477AE0
void* sub_0000000140477BC0(void*);   // 0x0000000140477BC0
void* sub_0000000140479AC0(void*);   // 0x0000000140479AC0
void** sub_0000000140479AF0(D2Record1403C3FE0Strc*);   // 0x0000000140479AF0
void* sub_000000014047DDD0(void*);   // 0x000000014047DDD0
void* sub_000000014047E4C0(void*);   // 0x000000014047E4C0
void* sub_000000014047ED70(void*, void*, void*);   // 0x000000014047ED70
void sub_000000014047F330(void*, void*);   // 0x000000014047F330
void* sub_0000000140480FA0(void*);   // 0x0000000140480FA0
bool sub_0000000140641980(Object_140641980_1*, void*);   // 0x0000000140641980
bool sub_00000001406F3B50(void*, void*);   // 0x00000001406F3B50
void* sub_00000001419D0840(void*, void*, int, void*);   // 0x00000001419D0840
void* Get();   // 0x00000001419D0F70
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_00000001419FA770(void*);   // 0x00000001419FA770
void* sub_00000001419FA7D0(void*);   // 0x00000001419FA7D0

// 0x000000014046DDC0
void* sub_000000014046DDC0(void* pArg1)
{
    Object_14046DDC0 tLocal1;
    sub_0000000140476940(&tLocal1);
    void* pLocal2 = Get();
    void* pLocal3 = g_0000000149955148;
    Object_14046DDC0_1 tLocal4;
    sub_00000001419D0840(pLocal2, &tLocal4, 0, pLocal3);
    if (!sub_0000000140477AE0(&tLocal4))
    {
        sub_00000001404768E0(pArg1, &tLocal1);
        sub_00000001404772F0(&tLocal4);
        sub_0000000140477430(&tLocal1);
        return pArg1;
    }
    Object_14046DDC0_2 tLocal5;
    sub_00000001404768B0(&tLocal5);
    void* pLocal6 = sub_0000000140477BC0(&tLocal4);
    Object_14046DDC0_3 tLocal7;
    void* pLocal8 = *(void**)sub_0000000140474140(&tLocal7, &tLocal5);
    sub_0000000140471050(pLocal6, pLocal8);
    Object_14046DDC0_2* pLocal9 = &tLocal5;
    void** pLocal10 = (void**)sub_000000014047DDD0(pLocal9);
    for (void** pLocal11 = (void**)sub_000000014047E4C0(pLocal9); pLocal10 != pLocal11; ++pLocal10)
    {
        void* pLocal12 = *pLocal10;
        if (!sub_0000000140336690() && sub_00000001419FA7D0(pLocal12) > (void*)0x100000)
            continue;
        if (sub_0000000140480FA0(&tLocal1) >= (void*)20)
            break;
        Object_140476C20 tLocal13;
        sub_0000000140476C20(&tLocal13);
        unsigned char nLocal14;
        void* pLocal15 = sub_0000000140335370(&nLocal14);
        void* pLocal16 = sub_00000001419FA7D0(pLocal12);
        void* pLocal17 = sub_0000000140479AC0(pLocal12);
        Buffer tLocal18;
        sub_00000001403840C0(&tLocal18, pLocal17, pLocal16, pLocal15);
        if (!sub_00000001406F3B50(&tLocal18, &tLocal13))
        {
            FreeBuffer(tLocal18);
            sub_0000000140477470(&tLocal13);
            continue;
        }
        Buffer tLocal19;
        D2Value1414FAA90Strc(&tLocal19, sub_00000001419FA770(pLocal12));
        void* pLocal20 = sub_000000014047ED70(&tLocal19, (void*)".", (void*)-1);
        Buffer tLocal21;
        String_000000014005D040(&tLocal19, sub_000000014039A230(&tLocal19, &tLocal21, nullptr, pLocal20));
        FreeBuffer(tLocal21);
        if (sub_000000014034CF20(sub_0000000140479AF0((D2Record1403C3FE0Strc*)(&tLocal13)), &tLocal19))
            sub_000000014047F330(&tLocal1, sub_0000000140473D50(&tLocal13));
        else if (sub_0000000140641980((Object_140641980_1*)(&tLocal13), &tLocal19))
            sub_000000014047F330(&tLocal1, sub_0000000140473D50(&tLocal13));
        FreeBuffer(tLocal19);
        FreeBuffer(tLocal18);
        sub_0000000140477470(&tLocal13);
    }
    sub_00000001404768E0(pArg1, sub_0000000140473D20(&tLocal1));
    sub_0000000140477410(&tLocal5);
    sub_00000001404772F0(&tLocal4);
    sub_0000000140477430(&tLocal1);
    return pArg1;
}
