// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_145127D70;
struct Object_145127F90;
struct Object_145148E00;
struct Object_145148E00_1;
struct Object_145148E00_10;
struct Object_145148E00_11;
struct Object_145148E00_12;
struct Object_145148E00_13;
struct Object_145148E00_14;
struct Object_145148E00_15;
struct Object_145148E00_16;
struct Object_145148E00_2;
struct Object_145148E00_3;
struct Object_145148E00_4;
struct Object_145148E00_5;
struct Object_145148E00_6;
struct Object_145148E00_7;
struct Object_145148E00_8;
struct Object_145148E00_9;
struct Object_145148E00_16
{
    char _unk0x00[0x208];
    unsigned char n208;                     // 0x208
};
struct Object_145148E00_15
{
    char _unk0x00[0x258];
    unsigned char n258;                     // 0x258
};
struct Object_145148E00_14
{
    char _unk0x00[0x250];
    int n250;                               // 0x250
};
struct Object_145148E00_13
{
    char _unk0x00[0x254];
    int n254;                               // 0x254
};
struct Object_145148E00_12
{
    char _unk0x00[0x254];
    int n254;                               // 0x254
};
struct Object_145148E00_11
{
    char _unk0x00[0x254];
    int n254;                               // 0x254
};
struct Object_145148E00_10
{
    char _unk0x00[0x1E0];
    void* p1E0;                             // 0x1E0
};
struct Object_145148E00_9
{
    char _unk0x00[0x208];
    unsigned char n208;                     // 0x208
};
struct Object_145148E00_8
{
    char _unk0x00[0x1E0];
    void* p1E0;                             // 0x1E0
};
struct Object_145148E00_7
{
    char _unk0x00[0x1E8];
    void* p1E8;                             // 0x1E8
};
struct Object_145148E00_6
{
    void* _unk0x00[2];
};
struct Object_145148E00_5
{
    void* _unk0x00[2];
};
struct Object_145148E00_4
{
    void* _unk0x00[2];
};
struct Object_145148E00_3
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_145148E00_2
{
    char _unk0x00[0x149];
    unsigned char n149;                     // 0x149
};
struct Object_145148E00_1
{
    void* _unk0x00[2];
};
struct Object_145148E00
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x27];
    Object_145148E00_3* p38;                // 0x38
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_145127D70
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x97];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the class name of a placeholder constructor is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
int sub_0000000143665720(void*, int, ...);   // 0x0000000143665720
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(void*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
int sub_00000001451404A0(void*, int, int);   // 0x00000001451404A0
void* sub_00000001451431D0(void*, void*);   // 0x00000001451431D0
void* sub_0000000145143310(void*, void*);   // 0x0000000145143310
void* sub_00000001451433B0(void*, void*);   // 0x00000001451433B0
void* sub_0000000145144690(void*, void*, void*);   // 0x0000000145144690
void* sub_0000000145144710(void*, void*, void*);   // 0x0000000145144710
void* sub_0000000145144750(void*, void*, void*);   // 0x0000000145144750
void sub_00000001451477B0(void*);   // 0x00000001451477B0
bool sub_00000001451484E0(void*);   // 0x00000001451484E0
void* sub_0000000145148540(void*);   // 0x0000000145148540
void sub_0000000145149D50(void*, unsigned char, void*);   // 0x0000000145149D50
void* sub_000000014514DBC0(void*, void*);   // 0x000000014514DBC0

// 0x0000000145148E00
void sub_0000000145148E00(Object_145148E00* pArg1, int nArg2)
{
    Object_145148E00* pLocal1 = pArg1;
    Object_145148E00_1 tLocal2;
    sub_000000014514DBC0(pLocal1, &tLocal2);
    if (!sub_00000001451484E0(&tLocal2))
    {
        sub_00000001451477B0(&tLocal2);
        return;
    }
    if (((Object_145148E00_2*)sub_0000000145148540(&tLocal2))->n149 && sub_0000000145127720() && sub_0000000145127B20(&pArg1->p38->n10) <= 2 && sub_00000001451276A0(2))
    {
        Object_145127D70 tLocal3;
        sub_0000000145127D70(&tLocal3, &pArg1->p38->n10, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\NetworkClient\\src\\CurlManager.cpp", 583);
        Buffer tLocal4;
        unsigned char nLocal5;
        sub_00000001403353E0(&tLocal4, (void const*)"event", (unsigned long long)sub_0000000140335370(&nLocal5));
        Object_145148E00_4 tLocal6;
        void* pLocal7 = sub_00000001451431D0(&tLocal3.n68, sub_0000000145144690(&tLocal6, &tLocal4, (void*)"url_downloaded(async)"));
        Buffer tLocal8;
        unsigned char nLocal9;
        sub_00000001403353E0(&tLocal8, (void const*)"result", (unsigned long long)sub_0000000140335370(&nLocal9));
        Object_145148E00_5 tLocal10;
        void* pLocal11 = sub_0000000145144710(&tLocal10, &tLocal8, &nArg2);
        void* pLocal12 = sub_0000000145143310(pLocal7, pLocal11);
        Buffer tLocal13;
        unsigned char nLocal14;
        sub_00000001403353E0(&tLocal13, (void const*)"url", (unsigned long long)sub_0000000140335370(&nLocal14));
        Object_145148E00_6 tLocal15;
        void* pLocal16 = sub_0000000145144750(&tLocal15, &tLocal13, &pArg1->n10);
        sub_00000001451433B0(pLocal12, pLocal16);
        FreeBuffer(tLocal13);
        FreeBuffer(tLocal8);
        FreeBuffer(tLocal4);
        sub_0000000145127F90((Object_145127F90*)(&tLocal3));
    }
    int nLocal17 = 0;
    sub_0000000143665720(((Object_145148E00_7*)sub_0000000145148540(&tLocal2))->p1E8, 0x200002, &nLocal17);
    if (nArg2 == 0 && ((Object_145148E00_8*)sub_0000000145148540(&tLocal2))->p1E0 > nullptr && (unsigned long long)sub_000000014033EFC0(&((Object_145148E00_9*)sub_0000000145148540(&tLocal2))->n208) < (unsigned long long)((Object_145148E00_10*)sub_0000000145148540(&tLocal2))->p1E0)
        ((Object_145148E00_11*)sub_0000000145148540(&tLocal2))->n254 = 8;
    else
    {
        Object_145148E00_3* pLocal18 = pArg1->p38;
        int nLocal19 = sub_00000001451404A0(pLocal18, nArg2, nLocal17);
        ((Object_145148E00_12*)sub_0000000145148540(&tLocal2))->n254 = nLocal19;
    }
    bool bLocal20 = ((Object_145148E00_13*)sub_0000000145148540(&tLocal2))->n254 == 0;
    int nLocal21 = nLocal17;
    ((Object_145148E00_14*)sub_0000000145148540(&tLocal2))->n250 = nLocal21;
    void* pLocal22 = &((Object_145148E00_15*)sub_0000000145148540(&tLocal2))->n258;
    void* pLocal23 = &((Object_145148E00_16*)sub_0000000145148540(&tLocal2))->n208;
    sub_0000000145149D50(pLocal22, bLocal20, pLocal23);
    sub_00000001451477B0(&tLocal2);
}
