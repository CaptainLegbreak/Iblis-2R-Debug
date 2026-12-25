// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct FJSONUtils;
struct Object_140354060;
struct Object_140355D20;
struct Object_14035E5A0;
struct Object_141580970;
struct Object_141580970_1;
struct Object_141580970_10;
struct Object_141580970_11;
struct Object_141580970_12;
struct Object_141580970_13;
struct Object_141580970_14;
struct Object_141580970_2;
struct Object_141580970_3;
struct Object_141580970_4;
struct Object_141580970_5;
struct Object_141580970_6;
struct Object_141580970_7;
struct Object_141580970_8;
struct Object_141580970_9;
struct Object_141580E40_2;
struct Object_141580970_14
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_141580970_13
{
    void* _unk0x00[1];
};
struct Object_141580970_12
{
    char _unk0x00[0x8];
};
struct Object_141580970_11
{
    char _unk0x00[0x8];
};
struct Object_141580970_10
{
    void* _unk0x00[1];
};
struct Object_141580970_9
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_141580970_8
{
    char _unk0x00[0x8];
};
struct Object_141580970_7
{
    char _unk0x00[0x8];
};
struct Object_141580970_6
{
    void* _unk0x00[1];
};
struct Object_141580970_5
{
    char _unk0x00[0x10];
};
struct Object_141580970_4
{
    void* _unk0x00[1];
};
struct Object_141580970_3
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_141580970_2
{
    char _unk0x00[0x8];
};
struct Object_141580970_1
{
    char _unk0x00[0x8];
};
struct Object_141580970
{
    void* _unk0x00[1];
};
struct Buffer
{
    void* _unk0x00[2];
};
struct Object_140354060
{
    char _unk0x00[0x60];
};
struct Object_141580E40_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7F];
    int n80;                                // 0x80
    int n84;                                // 0x84
    char _unk0x88[0x8];
    float f90;                              // 0x90
};

extern char g_000000014AAE0090[];   // 0x000000014AAE0090
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140354060(Object_140354060*, void*, void*, void*);   // 0x0000000140354060
void* sub_00000001403541B0(void**, void**);   // 0x00000001403541B0
void sub_0000000140355D20(Object_140355D20*);   // 0x0000000140355D20
bool sub_0000000140357070(void*, void*);   // 0x0000000140357070
void* sub_00000001403574D0(void*);   // 0x00000001403574D0
void* sub_000000014035CE50(void*, void*, void*);   // 0x000000014035CE50
void* sub_000000014035E1B0(void*);   // 0x000000014035E1B0
bool sub_000000014035E5A0(Object_14035E5A0*);   // 0x000000014035E5A0
void* View(void*, void*);   // 0x000000014035E6F0
void ReleaseBuffer(Buffer&);   // 0x0000000140427010
void sub_0000000140444B00(void*);   // 0x0000000140444B00
void* sub_000000014044D900(void*, void*);   // 0x000000014044D900
void* sub_0000000140450A00(void*);   // 0x0000000140450A00
void* sub_0000000140450BA0(void*);   // 0x0000000140450BA0
bool sub_0000000140477710(void*, void*);   // 0x0000000140477710
void* sub_000000014049A420(void*);   // 0x000000014049A420
void* sub_000000014049AB90(void*);   // 0x000000014049AB90
unsigned char sub_000000014052CEF0(void*, void*, float*, int);   // 0x000000014052CEF0
bool sub_00000001405338E0(void*);   // 0x00000001405338E0
void* sub_000000014054A7C0(void*);   // 0x000000014054A7C0
int sub_0000000140AE5010(void*, int);   // 0x0000000140AE5010
void sub_00000001415808C0(void*);   // 0x00000001415808C0
bool sub_0000000141580E40(Object_141580E40_2*, void*);   // 0x0000000141580E40
bool sub_0000000141586260(void*, void*, void*, int);   // 0x0000000141586260
void* sub_0000000141586CD0(void*);   // 0x0000000141586CD0
void sub_000000014158CB80(void*);   // 0x000000014158CB80
bool sub_000000014158CD80(void*);   // 0x000000014158CD80
void* sub_000000014158D100(void*);   // 0x000000014158D100
bool LoadDocument(FJSONUtils*, void*, void*, void*);   // 0x00000001419C9420

// 0x0000000141580970
unsigned char sub_0000000141580970()
{
    if (!sub_000000014158CD80(g_000000014AAE0090))
        sub_000000014158CB80(g_000000014AAE0090);
    Buffer tLocal1;
    sub_00000001415808C0(&tLocal1);
    if (!sub_00000001405338E0(sub_000000014049A420(&tLocal1)))
    {
        unsigned char nLocal2 = 0;
        ReleaseBuffer(tLocal1);
        return nLocal2;
    }
    Object_140354060 tLocal3;
    sub_0000000140354060(&tLocal3, nullptr, (void*)0x400, nullptr);
    void* pLocal4 = sub_000000014054A7C0(sub_000000014049A420(&tLocal1));
    void* pLocal5 = sub_000000014049AB90(sub_000000014049A420(&tLocal1));
    if (!LoadDocument((FJSONUtils*)(&tLocal3), pLocal5, pLocal4, (void*)"unknown file"))
    {
        unsigned char nLocal6 = 0;
        sub_0000000140355D20((Object_140355D20*)(&tLocal3));
        ReleaseBuffer(tLocal1);
        return nLocal6;
    }
    if (!sub_000000014035E5A0((Object_14035E5A0*)(&tLocal3)))
    {
        unsigned char nLocal7 = 0;
        sub_0000000140355D20((Object_140355D20*)(&tLocal3));
        ReleaseBuffer(tLocal1);
        return nLocal7;
    }
    Object_141580970 tLocal8;
    sub_000000014035CE50(&tLocal3, &tLocal8, (void*)"channels");
    Object_141580970_1 tLocal9;
    Object_141580970_1* pLocal10 = &tLocal9;
    Object_141580970_2 tLocal11;
    if (sub_0000000140477710(&tLocal8, *(void**)sub_00000001403541B0((void**)pLocal10, (void**)View(&tLocal3, &tLocal11))))
    {
        unsigned char nLocal12 = 0;
        sub_0000000140355D20((Object_140355D20*)(&tLocal3));
        ReleaseBuffer(tLocal1);
        return nLocal12;
    }
    void* pLocal13 = &((Object_141580970_3*)sub_00000001403574D0(&tLocal8))->n10;
    Object_141580970_4 tLocal14;
    sub_000000014044D900(pLocal13, &tLocal14);
    Object_141580970_4* pLocal15 = &tLocal14;
    Object_141580970_5* pLocal16 = (Object_141580970_5*)sub_0000000140450A00(pLocal15);
    for (Object_141580970_5* pLocal17 = (Object_141580970_5*)sub_0000000140450BA0(pLocal15); pLocal16 != pLocal17; ++pLocal16)
    {
        Object_141580970_5* pLocal18 = pLocal16;
        Object_141580E40_2* pLocal19 = (Object_141580E40_2*)sub_0000000141586CD0(g_000000014AAE0090);
        if (!sub_0000000141586260(pLocal18, (void*)"id", &pLocal19->n00, 0))
        {
            sub_000000014158D100(g_000000014AAE0090);
            continue;
        }
        pLocal19->n80 = sub_0000000140AE5010(sub_000000014033DC20(&pLocal19->n00), 0x811C9DC5);
        if (!sub_000000014052CEF0(pLocal18, (void*)"volume", &pLocal19->f90, 0))
            pLocal19->f90 = 1.0f;
        Object_141580970_6 tLocal20;
        sub_000000014035CE50(pLocal18, &tLocal20, (void*)"parentid");
        Object_141580970_7 tLocal21;
        Object_141580970_7* pLocal22 = &tLocal21;
        Object_141580970_8 tLocal23;
        if (sub_0000000140357070(&tLocal20, *(void**)sub_00000001403541B0((void**)pLocal22, (void**)View(pLocal18, &tLocal23))))
            pLocal19->n84 = sub_0000000140AE5010(sub_000000014035E1B0(&((Object_141580970_9*)sub_00000001403574D0(&tLocal20))->n10), 0x811C9DC5);
        Object_141580970_10 tLocal24;
        sub_000000014035CE50(pLocal18, &tLocal24, (void*)"nodes");
        Object_141580970_11 tLocal25;
        Object_141580970_11* pLocal26 = &tLocal25;
        Object_141580970_12 tLocal27;
        if (sub_0000000140357070(&tLocal24, *(void**)sub_00000001403541B0((void**)pLocal26, (void**)View(pLocal18, &tLocal27))))
        {
            Object_141580970_13 tLocal28;
            void* pLocal29;
            bool bLocal30 = !sub_0000000141580E40(pLocal19, (pLocal29 = &((Object_141580970_14*)sub_00000001403574D0(&tLocal24))->n10, sub_000000014044D900(pLocal29, &tLocal28)));
            sub_0000000140444B00(&tLocal28);
            if (bLocal30)
            {
                unsigned char nLocal31 = 0;
                sub_0000000140444B00(&tLocal14);
                sub_0000000140355D20((Object_140355D20*)(&tLocal3));
                ReleaseBuffer(tLocal1);
                return nLocal31;
            }
        }
    }
    unsigned char nLocal32 = 1;
    sub_0000000140444B00(&tLocal14);
    sub_0000000140355D20((Object_140355D20*)(&tLocal3));
    ReleaseBuffer(tLocal1);
    return nLocal32;
}
