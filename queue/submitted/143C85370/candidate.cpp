// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143C7A9D0;
struct Object_143C7A9D0_2;
struct Object_143C85370;
struct Object_143C85370;
struct Object_143C85370_2;
struct Object_143C85370;
struct Object_143C85370_4;
struct Object_143C85370_5;
struct Object_143C85370_6;
struct Object_143C85370_7;
struct Object_143C85370_8;
struct Object_143C85370;
struct Object_143C85370_10;
struct Object_143C85370;
struct Object_143C85370;
struct Object_143C85370;
struct Object_143C85370;
struct Object_143C85370;
struct Object_143C85370;
struct Object_143C85370_17;
struct Object_143C85370_18;
struct Object_143C85370;
struct Object_143C85370_20;
struct Object_143C85370;
struct Object_143C85370;
struct Object_143C85370;
struct Object_143C85370_24;
struct Object_143C85370
{
    void* _unk0x00[2];
};
struct Object_143C85370_2
{
    void* _unk0x00[2];
};
struct Object_143C85370_4
{
    void* _unk0x00[1];
    unsigned long long n08;             // 0x08
};
struct Object_143C85370_5
{
    void* _unk0x00[2];
};
struct Object_143C85370_6
{
    void* _unk0x00[2];
};
struct Object_143C85370_7
{
    void* _unk0x00[2];
};
struct Object_143C85370_8
{
    long long _unk0x00[29];
};
struct Object_143C85370_10
{
    void* _unk0x00[2];
};
struct Object_143C85370_17
{
    void* _unk0x00[2];
};
struct Object_143C85370_18
{
    void* _unk0x00[2];
};
struct Object_143C85370_20
{
    void* _unk0x00[2];
};
struct Object_143C85370_24
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143C73580(void*, void*);   // 0x0000000143C73580
void sub_0000000143C772A0(void*, void*, void*);   // 0x0000000143C772A0
void* sub_0000000143C781A0(void*, void*);   // 0x0000000143C781A0
void* sub_0000000143C78490(void*);   // 0x0000000143C78490
void* sub_0000000143C78700(void*, void*, void*, void*);   // 0x0000000143C78700
void* sub_0000000143C7A9D0(Object_143C7A9D0*, Object_143C7A9D0_2*);   // 0x0000000143C7A9D0
bool sub_0000000143C7D090(void*, void*);   // 0x0000000143C7D090
bool sub_0000000143C7D180(void*, void*);   // 0x0000000143C7D180
void* sub_0000000143C7D700(void*);   // 0x0000000143C7D700
void sub_0000000143C7D9C0(void*);   // 0x0000000143C7D9C0
void* sub_0000000143C85250(void*, void*);   // 0x0000000143C85250
void* sub_0000000143C86A60(void*, void*);   // 0x0000000143C86A60
void* sub_0000000143C895E0(void*);   // 0x0000000143C895E0
void sub_0000000143C89F60(void*, void*, void*);   // 0x0000000143C89F60

// 0x0000000143C85370
void sub_0000000143C85370(Object_143C85370_24* pArg1, void* pArg2, void* pArg3)
{
    if (sub_0000000143C7D090(pArg2, pArg3))
    {
        return;
    }
    Object_143C85370 tLocal1;
    tLocal1 = *(Object_143C85370*)pArg3;
    Object_143C85370_2 tLocal2;
    sub_0000000143C89F60(pArg1, &tLocal2, &tLocal1);
    Object_143C85370 tLocal3;
    tLocal3 = *(Object_143C85370*)pArg2;
    Object_143C85370_4 tLocal4;
    sub_0000000143C89F60(pArg1, &tLocal4, &tLocal3);
    void* pLocal5;
    void* pLocal8;
    Object_143C85370_5 tLocal6;
    Object_143C85370_7 tLocal9;
    Object_143C85370_6 tLocal7;
    for (; (pLocal5 = sub_0000000143C85250(pArg1, &tLocal6), sub_0000000143C73580(&tLocal7, &tLocal2), sub_0000000143C7D180(&tLocal7, pLocal5)) && (pLocal8 = pArg3, sub_0000000143C73580(&tLocal9, &tLocal4), sub_0000000143C7D180(&tLocal9, pLocal8)); sub_0000000143C7D9C0(&tLocal2), sub_0000000143C7D9C0(&tLocal4))
    {
        void* pLocal10 = sub_0000000140335550((void*)232, (Object_143C85370_8*)sub_0000000143C895E0(pArg1) + (tLocal4.n08));
        void* pLocal11 = sub_0000000143C78490(sub_0000000143C7D700(&tLocal2));
        sub_0000000143C7A9D0((Object_143C7A9D0*)pLocal10, (Object_143C7A9D0_2*)pLocal11);
    }
    Object_143C85370 tLocal12;
    tLocal12 = *(Object_143C85370*)(&tLocal4);
    Object_143C85370_10 tLocal13;
    Object_143C85370 tLocal14;
    tLocal14 = *(Object_143C85370*)sub_0000000143C86A60(pArg1, &tLocal13);
    Object_143C85370 tLocal15;
    tLocal15 = tLocal14;
    Object_143C85370 tLocal16;
    tLocal16 = *(Object_143C85370*)(&tLocal2);
    Object_143C85370 tLocal17;
    tLocal17 = tLocal12;
    Object_143C85370 tLocal18;
    tLocal18 = tLocal15;
    Object_143C85370 tLocal19;
    tLocal19 = tLocal16;
    Object_143C85370_17 tLocal20;
    *(Object_143C85370*)(&tLocal4) = *(Object_143C85370*)sub_0000000143C78700(&tLocal20, &tLocal19, &tLocal18, &tLocal17);
    Object_143C85370_18 tLocal21;
    Object_143C85370 tLocal22;
    tLocal22 = *(Object_143C85370*)sub_0000000143C85250(pArg1, &tLocal21);
    void* pLocal23 = pArg3;
    Object_143C85370_20 tLocal25;
    void* pLocal24 = sub_0000000143C73580(&tLocal25, &tLocal4);
    Object_143C85370 tLocal26;
    tLocal26 = *(Object_143C85370*)sub_0000000143C781A0(pLocal24, pLocal23);
    Object_143C85370 tLocal27;
    tLocal27 = tLocal22;
    Object_143C85370 tLocal28;
    tLocal28 = tLocal26;
    sub_0000000143C772A0(pArg1, &tLocal28, &tLocal27);
    pArg1->p08 = (void*)tLocal4.n08;
    if (pArg1->p00 == pArg1->p08)
    {
        pArg1->p08 = 0;
        pArg1->p00 = 0;
    }
}
