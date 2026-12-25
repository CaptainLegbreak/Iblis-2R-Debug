// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1415B0BC0;
struct Object_1415B0C20;
struct Object_1415B7850;
struct Object_1415B8800;
struct Object_1416996F0;
struct Object_1416996F0_1;
struct Object_1416996F0
{
    char _unk0x00[0x140];
    unsigned char n140;                 // 0x140
    char _unk0x141[0x13F];
    unsigned char n280;                 // 0x280
    char _unk0x281[0x13F];
    unsigned char n3C0;                 // 0x3C0
    char _unk0x3C1[0x7];
    unsigned char n3C8;                 // 0x3C8
    char _unk0x3C9[0x7];
    unsigned char n3D0;                 // 0x3D0
};
struct Object_1416996F0_1
{
    void* _unk0x00[2];
};
struct Interface_1416996F0
{
    virtual void vf0();
    virtual void vf1();
};
struct Interface_1416996F0_1
{
    virtual void vf0();
    virtual void vf1();
};

struct Object_1415B0AE0
{
    void sub_00000001415B0AE0(void**);   // 0x00000001415B0AE0
    void* _unk0x00[1];
};
void* sub_000000014069E4D0(void*, void*);   // 0x000000014069E4D0
int sub_000000014069E540(void*);   // 0x000000014069E540
int sub_00000001406BBDB0(void*);   // 0x00000001406BBDB0
int sub_0000000140847840(void*);   // 0x0000000140847840
int sub_00000001408DC000(void*);   // 0x00000001408DC000
void sub_0000000140FB8DD0(void*, void*);   // 0x0000000140FB8DD0
void sub_00000001415B0B50(void*, void*);   // 0x00000001415B0B50
void sub_00000001415B0BC0(Object_1415B0BC0*, int);   // 0x00000001415B0BC0
void sub_00000001415B0C20(Object_1415B0C20*, int);   // 0x00000001415B0C20
void sub_00000001415B7850(Object_1415B7850*, int);   // 0x00000001415B7850
void sub_00000001415B8800(Object_1415B8800*);   // 0x00000001415B8800

// 0x00000001416996F0
void sub_00000001416996F0(Object_1416996F0* pArg1)
{
    sub_00000001415B7850((Object_1415B7850*)pArg1, 0);
    void* pLocal1 = &pArg1->n140;
    double fLocal2;
    *(float*)((char*)&fLocal2 + 0) = 0.0f;
    *(float*)((char*)&fLocal2 + 4) = 0.5f;
    sub_0000000140FB8DD0(pLocal1, *(void**)&fLocal2);
    void* pLocal3 = &pArg1->n280;
    double fLocal4;
    *(float*)((char*)&fLocal4 + 0) = 1.0f;
    *(float*)((char*)&fLocal4 + 4) = 0.5f;
    sub_0000000140FB8DD0(pLocal3, *(void**)&fLocal4);
    ((Interface_1416996F0*)(&pArg1->n140))->vf1();
    ((Interface_1416996F0_1*)(&pArg1->n280))->vf1();
    void* pLocal5 = &pArg1->n140;
    ((Object_1415B0AE0*)pLocal5)->sub_00000001415B0AE0((void**)(&pArg1->n3C0));
    void* pLocal6 = &pArg1->n280;
    ((Object_1415B0AE0*)pLocal6)->sub_00000001415B0AE0((void**)(&pArg1->n3C8));
    if (pArg1->n3D0)
    {
        void* pLocal7 = &pArg1->n140;
        sub_00000001415B0BC0((Object_1415B0BC0*)pLocal7, sub_00000001406BBDB0(&pArg1->n140) - sub_0000000140847840(&pArg1->n140));
    }
    else
    {
        void* pLocal8 = &pArg1->n280;
        sub_00000001415B0BC0((Object_1415B0BC0*)pLocal8, sub_00000001406BBDB0(&pArg1->n280) - sub_0000000140847840(&pArg1->n280));
    }
    void* pLocal9 = &pArg1->n140;
    sub_00000001415B0C20((Object_1415B0C20*)pLocal9, sub_000000014069E540(&pArg1->n140) - sub_00000001408DC000(&pArg1->n140) / 2);
    void* pLocal10 = &pArg1->n280;
    sub_00000001415B0C20((Object_1415B0C20*)pLocal10, sub_000000014069E540(&pArg1->n280) - sub_00000001408DC000(&pArg1->n280) / 2);
    Object_1416996F0_1 tLocal11;
    sub_000000014069E4D0(pArg1, &tLocal11);
    sub_00000001415B8800((Object_1415B8800*)pArg1);
    sub_00000001415B0B50(pArg1, &tLocal11);
}
