// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1412CE4A0;
struct Object_1414C2BD0;
struct Object_1415102B0;
struct Object_1415102B0_1;
struct Object_1415102B0_2;
struct Object_1415102B0_3;
struct Object_1415102B0
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct Object_1415102B0_1
{
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
    int _unk0x04;
    void* _unk0x08[1];
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[19];
};
struct Object_1415102B0_2
{
    long long _unk0x00[1];
};
struct Object_1415102B0_3
{
    long long _unk0x00[2];
};

void* sub_0000000140355620(void**, void*);   // 0x0000000140355620
void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void sub_00000001412CE4A0(Object_1412CE4A0*);   // 0x00000001412CE4A0
void sub_00000001413D2E60(void*);   // 0x00000001413D2E60
void* sub_00000001414C0B70(void*, void*);   // 0x00000001414C0B70
void* sub_00000001414C0FB0(void*, void*);   // 0x00000001414C0FB0
void* sub_00000001414C2BD0(Object_1414C2BD0*);   // 0x00000001414C2BD0
void sub_000000014153D580(void*, void*);   // 0x000000014153D580

// 0x00000001415102B0
void sub_00000001415102B0(Object_1415102B0* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n48;
    Object_1415102B0_1 tLocal2;
    tLocal2.n00 = 0;
    sub_00000001414C2BD0((Object_1414C2BD0*)(&tLocal2.n10));
    Object_1415102B0_2 tLocal3;
    sub_00000001414C0B70(&tLocal3, 0);
    Object_1415102B0_3 tLocal4;
    sub_00000001414C0FB0(&tLocal4, 0);
    char aLocal5[8];
    sub_0000000140355620((void**)aLocal5, 0);
    sub_000000014153D580(pLocal1, &tLocal2);
    sub_00000001412CE4A0((Object_1412CE4A0*)(&tLocal2));
    sub_0000000141079F10(pArg1, nArg2);
    sub_00000001413D2E60(&pArg1->n48);
}
