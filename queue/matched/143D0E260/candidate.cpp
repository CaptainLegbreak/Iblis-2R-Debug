// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CAFBD0;
struct Object_143D0E260;
struct Object_143D0E260_1;
struct Object_143D0E260_2;
struct Object_143D0E260_3;
struct Object_143D0E260
{
    long long _unk0x00[5];
};
struct Object_143D0E260_1
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_143D0E260_2
{
    void* _unk0x00[3];
};
struct Object_143D0E260_3
{
    long long _unk0x00[5];
};

extern char g_0000000148603B97[];   // 0x0000000148603B97
extern char g_0000000148603BBB[];   // 0x0000000148603BBB
void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000143C754F0(void*);   // 0x0000000143C754F0
void* sub_0000000143CAFBD0(Object_143CAFBD0*);   // 0x0000000143CAFBD0
void* sub_0000000143CDABB0(void*);   // 0x0000000143CDABB0
void sub_0000000143D0EA60(void*, void*, void*);   // 0x0000000143D0EA60
void sub_0000000143D0F850(void*, void*);   // 0x0000000143D0F850
void* sub_0000000143D11610(void*, void*, void*, void*, void*);   // 0x0000000143D11610
void sub_0000000143D13340(void*);   // 0x0000000143D13340
void sub_0000000143D15370(void*, void*);   // 0x0000000143D15370
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000143D154A0(void*, void*);   // 0x0000000143D154A0
void sub_00000001447F4390(void*, void*, void*);   // 0x00000001447F4390
void* sub_0000000144B4E610(void*, void*);   // 0x0000000144B4E610
void sub_0000000144BDECB0(void*);   // 0x0000000144BDECB0
void sub_0000000144BDED00(void*);   // 0x0000000144BDED00

// 0x0000000143D0E260
void sub_0000000143D0E260(Object_143D0E260_1* pArg1)
{
    Object_143D0E260 tLocal1;
    sub_0000000144BDECB0(&tLocal1);
    sub_0000000143D154A0(&tLocal1, sub_0000000143CDABB0(pArg1->p18));
    void* pLocal2 = operator new(40);
    void* pLocal4;
    if (pLocal2)
    {
        void* pLocal3 = sub_0000000143CAFBD0((Object_143CAFBD0*)pArg1->p18);
        pLocal4 = sub_0000000144B4E610(pLocal2, pLocal3);
    }
    else
    {
        pLocal4 = 0;
    }
    sub_0000000143D15370(&tLocal1, pLocal4);
    void* pLocal5 = sub_0000000143C754F0(pArg1->p18);
    Object_143D0E260_2 tLocal7;
    void* pLocal6 = &tLocal7;
    void* pLocal8 = pArg1;
    void* pLocal9 = (void*)sub_0000000143D0EA60;
    Object_143D0E260_3 tLocal10;
    sub_0000000143D0F850(&tLocal10, sub_0000000143D11610(pLocal6, &pLocal9, &pLocal8, g_0000000148603B97, g_0000000148603BBB));
    sub_00000001447F4390(pLocal5, &tLocal1, &tLocal10);
    sub_0000000143D13340(&tLocal10);
    sub_0000000144BDED00(&tLocal1);
}
