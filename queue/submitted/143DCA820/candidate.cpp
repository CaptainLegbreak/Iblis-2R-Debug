// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_143DCB8F0;
struct Object_143DCB970;
struct Object_143DCDC30;
struct Object_143DCDE60;
struct Object_143DCA820;
struct Object_143DCA820_1;
struct Object_143DCA820_2;
struct Object_143DCA820_3;
struct Object_143DCA820_4;
struct Object_143DCA820_4;
struct Object_143DCA820_6;
struct Object_143DCA820_4;
struct Object_143DCA820_4;
struct Object_143DCA820_9;
struct Object_143DCA820_4;
struct Object_143DCA820_11;
struct Object_143DCA820_12;
struct Object_143DCA820_13;
struct Object_143DCA820_14;
struct Object_143DCA820_15;
struct Object_143DCA820
{
    void* _unk0x00[3];
};
struct Object_143DCA820_1
{
    long long _unk0x00[23];
};
struct Object_143DCA820_2
{
    long long _unk0x00[5];
};
struct Object_143DCA820_3
{
    void* _unk0x00[2];
};
struct Object_143DCA820_4
{
    void* _unk0x00[2];
};
struct Object_143DCA820_6
{
    void* _unk0x00[2];
};
struct Object_143DCA820_9
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_143DCA820_11
{
    char _unk0x00[0xB80];
    int aB80[24];
    int aBE0[16];
    int aC20[16];
    int nC60;                           // 0xC60
    char _unk0xC64[0x10];
    unsigned short aC74[1];
};
struct Object_143DCA820_12
{
    char _unk0x00[0xBC0];
    unsigned char nBC0;                 // 0xBC0
};
struct Object_143DCA820_13
{
    char _unk0x00[0xC64];
    unsigned char nC64;                 // 0xC64
};
struct Object_143DCA820_14
{
    unsigned char n00;                  // 0x00
};
struct Object_143DCA820_15
{
    long long _unk0x00[5];
};

struct Vector_143C98D40
{
    Vector_143C98D40(unsigned long long, void*);   // 0x0000000143C98D40
    void* _unk0x00[1];
};
struct Inner_141321170
{
    ~Inner_141321170();   // 0x0000000140C8B890
    void* _unk0x00[1];
};
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DF70(void*);   // 0x000000014033DF70
void* sub_0000000140363840(void*);   // 0x0000000140363840
void* sub_000000014087FFB0(void*, void*, unsigned char, void*);   // 0x000000014087FFB0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143C98020(void*);   // 0x0000000143C98020
void sub_0000000143C9A1B0(void*);   // 0x0000000143C9A1B0
void* sub_0000000143C9A4A0(void*, void*);   // 0x0000000143C9A4A0
void sub_0000000143CA1270(void*, void*);   // 0x0000000143CA1270
void sub_0000000143D22540(void*, void*, void*);   // 0x0000000143D22540
void* sub_0000000143D40570(void*, void*);   // 0x0000000143D40570
void* sub_0000000143DCB7F0(void*, int);   // 0x0000000143DCB7F0
// iblis: differs structs passed by value are written the way the compiler passes them
void* sub_0000000143DCB870(void*, int);   // 0x0000000143DCB870
// iblis: differs structs passed by value are written the way the compiler passes them
void sub_0000000143DCB8F0(Object_143DCB8F0*, int, void*);   // 0x0000000143DCB8F0
void sub_0000000143DCB970(Object_143DCB970*, unsigned short, void*);   // 0x0000000143DCB970
void* sub_0000000143DCBE60(void*, void*);   // 0x0000000143DCBE60
void sub_0000000143DCC130(void*, unsigned char);   // 0x0000000143DCC130
void* sub_0000000143DCDA70(unsigned char*, long long, void*);   // 0x0000000143DCDA70
void sub_0000000143DCDB80(void*, void*);   // 0x0000000143DCDB80
void* sub_0000000143DCDC30(Object_143DCDC30*, long long, void*);   // 0x0000000143DCDC30
void* sub_0000000143DCDDB0(void*, void*);   // 0x0000000143DCDDB0
void sub_0000000143DCDE60(Object_143DCDE60*, void*);   // 0x0000000143DCDE60
void sub_00000001448302B0(void*, void*, void*, void*);   // 0x00000001448302B0

// 0x0000000143DCA820
void sub_0000000143DCA820(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, int nArg6, unsigned char nArg7, unsigned short nArg8, unsigned char nArg9, unsigned char nArg10, Object_143DCA820_11* pArg11)
{
    Object_143DCA820 tLocal1;
    unsigned char nLocal2;
    ((Vector_143C98D40*)(&tLocal1))->Vector_143C98D40::Vector_143C98D40(13, sub_0000000143C98020(&nLocal2));
    void* pLocal3 = sub_0000000143DCB870(sub_0000000143C9A4A0(&tLocal1, 0), 1);
    sub_0000000143DCDDB0(pLocal3, pArg4);
    void* pLocal4 = sub_0000000143DCB870(sub_0000000143C9A4A0(&tLocal1, (void*)1), 2);
    sub_0000000143DCDE60((Object_143DCDE60*)pLocal4, pArg5);
    void* pLocal5 = sub_0000000143DCB870(sub_0000000143C9A4A0(&tLocal1, (void*)2), 3);
    sub_0000000143DCDE60((Object_143DCDE60*)pLocal5, (void*)((unsigned long long)(unsigned int)nArg7 | (unsigned long long)(unsigned int)nArg8 << 8 | (unsigned long long)(unsigned int)nArg10 << 24));
    void* pLocal6 = 0;
    unsigned long long nLocal7 = 0;
    for (; nLocal7 < 16; ++nLocal7)
    {
        pLocal6 = (char*)pLocal6 + (long long)sub_0000000140363840(&((Object_143DCA820_1*)pArg11)[nLocal7]) + 1;
    }
    unsigned char nLocal9;
    Object_143DCA820_2 tLocal8;
    sub_000000014087FFB0(&tLocal8, pLocal6, 0, Allocator_143E5C680(&nLocal9));
    unsigned long long nLocal10 = 0;
    unsigned long long nLocal11 = 0;
    for (; nLocal11 < 16; ++nLocal11)
    {
        Object_143DCA820_3 tLocal13;
        void* pLocal12 = &tLocal13;
        Object_143DCA820_4 tLocal14;
        tLocal14 = *(Object_143DCA820_4*)sub_0000000143DCBE60(pLocal12, &((Object_143DCA820_1*)pArg11)[nLocal11]);
        Object_143DCA820_4 tLocal16;
        Object_143DCA820_6 tLocal15;
        tLocal16 = *(Object_143DCA820_4*)sub_0000000143D40570(&tLocal15, &tLocal14);
        Object_143DCA820_4 tLocal17;
        tLocal17 = tLocal16;
        long long nLocal18 = (long long)(&((Object_143DCA820_9*)sub_0000000140363840(&((Object_143DCA820_1*)pArg11)[nLocal11]))->n01);
        void* pLocal19 = (char*)sub_000000014033DF70(&tLocal8) + nLocal10;
        Object_143DCA820_4 tLocal20;
        tLocal20 = tLocal17;
        sub_0000000143DCDA70((unsigned char*)pLocal19, nLocal18, &tLocal20);
        LogWrite("BGSPresenceHelper", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSPresenceHelper.cpp", 137, "Wrote Special Item Path: %s", (char*)sub_000000014033DF70(&tLocal8) + nLocal10);
        nLocal10 = (unsigned long long)((char*)(void*)nLocal10 + (long long)sub_0000000140363840(&((Object_143DCA820_1*)pArg11)[nLocal11]) + 1);
    }
    void* pLocal21 = sub_0000000143DCB870(sub_0000000143C9A4A0(&tLocal1, (void*)3), 4);
    sub_0000000143DCDB80(pLocal21, &tLocal8);
    unsigned long long nLocal22 = 0;
    unsigned char aLocal23[64];
    for (; nLocal22 < 16; ++nLocal22)
    {
        sub_0000000143DCB8F0((Object_143DCB8F0*)aLocal23, pArg11->aB80[nLocal22], (void*)nLocal22);
    }
    void* pLocal24 = sub_0000000143DCB870(sub_0000000143C9A4A0(&tLocal1, (void*)4), 5);
    sub_0000000143DCDC30((Object_143DCDC30*)pLocal24, (long long)aLocal23, (void*)64);
    void* pLocal25 = 0;
    unsigned long long nLocal26 = 0;
    for (; nLocal26 < 16; ++nLocal26)
    {
        pLocal25 = (void*)((long long)pLocal25 | (unsigned long long)(unsigned int)((Object_143DCA820_12*)((char*)pArg11 + nLocal26))->nBC0 << (long long)nLocal26);
    }
    void* pLocal27 = sub_0000000143DCB870(sub_0000000143C9A4A0(&tLocal1, (void*)5), 6);
    sub_0000000143DCDE60((Object_143DCDE60*)pLocal27, pLocal25);
    unsigned long long nLocal28 = 0;
    for (; nLocal28 < 16; ++nLocal28)
    {
        sub_0000000143DCB8F0((Object_143DCB8F0*)aLocal23, pArg11->aBE0[nLocal28], (void*)nLocal28);
    }
    void* pLocal29 = sub_0000000143DCB870(sub_0000000143C9A4A0(&tLocal1, (void*)6), 7);
    sub_0000000143DCDC30((Object_143DCDC30*)pLocal29, (long long)aLocal23, (void*)64);
    unsigned long long nLocal30 = 0;
    for (; nLocal30 < 16; ++nLocal30)
    {
        sub_0000000143DCB8F0((Object_143DCB8F0*)aLocal23, pArg11->aC20[nLocal30], (void*)nLocal30);
    }
    void* pLocal31 = sub_0000000143DCB870(sub_0000000143C9A4A0(&tLocal1, (void*)7), 8);
    sub_0000000143DCDC30((Object_143DCDC30*)pLocal31, (long long)aLocal23, (void*)64);
    void* pLocal32 = sub_0000000143DCB870(sub_0000000143C9A4A0(&tLocal1, (void*)8), 9);
    void* pLocal33 = (void*)(long long)pArg11->nC60;
    sub_0000000143DCDE60((Object_143DCDE60*)pLocal32, pLocal33);
    unsigned long long nLocal34 = 0;
    for (; nLocal34 < 16; ++nLocal34)
    {
        aLocal23[nLocal34] = ((Object_143DCA820_13*)((char*)pArg11 + nLocal34))->nC64;
    }
    void* pLocal35 = sub_0000000143DCB870(sub_0000000143C9A4A0(&tLocal1, (void*)9), 10);
    sub_0000000143DCDC30((Object_143DCDC30*)pLocal35, (long long)aLocal23, (void*)16);
    unsigned long long nLocal36 = 0;
    for (; nLocal36 < 16; ++nLocal36)
    {
        sub_0000000143DCB970((Object_143DCB970*)aLocal23, pArg11->aC74[nLocal36], (void*)nLocal36);
    }
    void* pLocal37 = sub_0000000143DCB870(sub_0000000143C9A4A0(&tLocal1, (void*)10), 11);
    sub_0000000143DCDC30((Object_143DCDC30*)pLocal37, (long long)aLocal23, (void*)32);
    void* pLocal38 = sub_0000000143DCB7F0(sub_0000000143C9A4A0(&tLocal1, (void*)11), 2);
    sub_0000000143CA1270(pLocal38, (void*)(long long)nArg6);
    void* pLocal39 = sub_0000000143DCB870(sub_0000000143C9A4A0(&tLocal1, (void*)12), 12);
    sub_0000000143CA1270(pLocal39, (void*)(unsigned long long)(unsigned int)nArg9);
    sub_0000000143D22540(pArg1, pArg3, &tLocal1);
    if (pArg5)
    {
        Object_143DCA820_14 tLocal40 = {};
        Object_143DCA820_15 tLocal41;
        sub_0000000143DCC130(&tLocal41, tLocal40.n00);
        sub_00000001448302B0(pArg2, pArg3, &tLocal1, &tLocal41);
        ((Inner_141321170*)(&tLocal41))->Inner_141321170::~Inner_141321170();
    }
    FreeBuffer(*(Buffer*)(&tLocal8));
    sub_0000000143C9A1B0(&tLocal1);
}
