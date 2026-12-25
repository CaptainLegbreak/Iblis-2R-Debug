// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Buffer;
struct Object_140384120;
struct Object_140384120_1;
struct Object_140C614D0;
struct Object_140C614F0_1;
struct Object_1433DA3E0_1;
struct Object_140C54930;
struct Object_140C54930_1;
struct Object_140C54930_2;
struct Object_140C54930_3;
struct Object_140C54930_2;
struct Object_140C54930_5;
struct Object_140C54930_6;
struct Object_140C54930_7;
struct Object_140C54930_8;
struct Object_140C54930
{
    long long _unk0x00[6];
};
struct Object_140C54930_1
{
    unsigned char n00;                  // 0x00
};
struct Object_140C54930_2
{
    void* _unk0x00[2];
};
struct Object_140C54930_3
{
    void* _unk0x00[2];
};
struct Object_140C54930_5
{
    long long _unk0x00[8];
};
struct Object_140C54930_6
{
    void* _unk0x00[2];
};
struct Object_140C54930_7
{
    long long _unk0x00[8];
};
struct Object_140C54930_8
{
    long long _unk0x00[8];
};

extern void* g_0000000149EA98C8;   // 0x0000000149EA98C8
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* Handle_141293D00(Object_140384120*, Object_140384120_1*);   // 0x0000000140384120
void sub_00000001403965F0(void*);   // 0x00000001403965F0
void* sub_0000000140396840(void*);   // 0x0000000140396840
void* sub_00000001403E5730(void*);   // 0x00000001403E5730
bool sub_0000000140C55690(int);   // 0x0000000140C55690
bool sub_0000000140C59BF0(void*, void*);   // 0x0000000140C59BF0
void* sub_0000000140C5C180(void*, void*);   // 0x0000000140C5C180
void* sub_0000000140C5D600(void*, void*, int);   // 0x0000000140C5D600
void* sub_0000000140C5DE70(void*, void*);   // 0x0000000140C5DE70
bool sub_0000000140C614D0(Object_140C614D0*);   // 0x0000000140C614D0
// iblis: differs the caller compares one byte
void* sub_0000000140C614F0(Object_140C614F0_1*, void*, void*, void*);   // 0x0000000140C614F0
void sub_00000001433DA3A0(void*);   // 0x00000001433DA3A0
void* sub_00000001433DA3E0(void*, Object_1433DA3E0_1*);   // 0x00000001433DA3E0
void* sub_00000001433DE9B0(void*, int);   // 0x00000001433DE9B0

// 0x0000000140C54930
void* sub_0000000140C54930(void* pArg1, void* pArg2, Object_140C54930_1* pArg3)
{
    Object_140C54930 tLocal1;
    InlineString16(&tLocal1);
    if (pArg3->n00)
    {
        sub_0000000140335390(pArg1, &tLocal1);
        FreeBuffer(*(Buffer*)(&tLocal1));
        return pArg1;
    }
    int nLocal2 = 0;
    int nLocal3 = (int)(long long)sub_00000001403E5730(pArg2);
    void* pLocal4 = sub_0000000140396840(pArg2);
    Object_140C54930_2 tLocal6;
    Object_140C54930_3 tLocal5;
    tLocal6 = *(Object_140C54930_2*)sub_0000000140C5D600(&tLocal5, pLocal4, nLocal3);
    Object_140C54930_5 tLocal7;
    sub_00000001433DA3E0(&tLocal7, (Object_1433DA3E0_1*)(&tLocal6));
    void* pLocal10;
    Object_140C54930_6 tLocal9;
    void* pLocal8;
    void* pLocal11;
    int nLocal12;
    if (!(char)sub_0000000140C614D0((Object_140C614D0*)(&tLocal7)) && (pLocal8 = &tLocal9, pLocal10 = Handle_141293D00((Object_140384120*)pLocal8, (Object_140384120_1*)pArg2), pLocal11 = sub_0000000140C5C180(&tLocal7, &tLocal1), !sub_0000000140C59BF0(pLocal11, pLocal10)))
    {
        nLocal12 = 0;
    }
    else
    {
        nLocal12 = 1;
    }
    pArg3->n00 = *(unsigned char*)((char*)&nLocal12 + 0);
    sub_00000001403965F0(&tLocal1);
    if (pArg3->n00)
    {
        sub_0000000140335390(pArg1, &tLocal1);
        sub_00000001433DA3A0(&tLocal7);
        FreeBuffer(*(Buffer*)(&tLocal1));
        return pArg1;
    }
    Object_140C54930_7 tLocal13;
    sub_0000000140C5DE70(&tLocal7, sub_0000000140C614F0((Object_140C614F0_1*)g_0000000149EA98C8, &tLocal13, &tLocal7, &nLocal2));
    sub_00000001433DA3A0(&tLocal13);
    pArg3->n00 = (E8)sub_0000000140C55690(nLocal2) != E8() ? true : false;
    if (pArg3->n00)
    {
        sub_0000000140335390(pArg1, &tLocal1);
        sub_00000001433DA3A0(&tLocal7);
        FreeBuffer(*(Buffer*)(&tLocal1));
        return pArg1;
    }
    sub_00000001433DE9B0(&tLocal7, 0);
    pArg3->n00 = (E8)sub_0000000140C614D0((Object_140C614D0*)(&tLocal7)) != E8() ? true : false;
    if (pArg3->n00)
    {
        sub_0000000140335390(pArg1, &tLocal1);
        sub_00000001433DA3A0(&tLocal7);
        FreeBuffer(*(Buffer*)(&tLocal1));
        return pArg1;
    }
    Object_140C54930_8 tLocal14;
    sub_0000000140C614F0((Object_140C614F0_1*)g_0000000149EA98C8, &tLocal14, &tLocal7, &nLocal2);
    sub_00000001433DA3A0(&tLocal14);
    pArg3->n00 = (E8)sub_0000000140C55690(nLocal2) != E8() ? true : false;
    if (pArg3->n00)
    {
        sub_0000000140335390(pArg1, &tLocal1);
        sub_00000001433DA3A0(&tLocal7);
        FreeBuffer(*(Buffer*)(&tLocal1));
        return pArg1;
    }
    sub_0000000140C5C180(&tLocal7, &tLocal1);
    sub_0000000140335390(pArg1, &tLocal1);
    sub_00000001433DA3A0(&tLocal7);
    FreeBuffer(*(Buffer*)(&tLocal1));
    return pArg1;
}
