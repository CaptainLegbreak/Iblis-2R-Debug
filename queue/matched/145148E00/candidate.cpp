// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_145127B20;
struct Object_145127D70;
struct Object_145127F90;
struct Object_1451431D0;
struct Object_145148E00;
struct Object_145148E00_1;
struct Object_145148E00_2;
struct Object_145148E00_3;
struct Object_145148E00_4;
struct Object_145148E00_5;
struct Object_145148E00_6;
struct Object_145148E00_7;
struct Object_145148E00_8;
struct Object_145148E00_9;
struct Object_145148E00_10;
struct Object_145148E00
{
    void* _unk0x00[2];
};
struct Object_145148E00_1
{
    char _unk0x00[0x149];
    unsigned char n149;                 // 0x149
    char _unk0x14A[0x96];
    unsigned long long n1E0;            // 0x1E0
    void* p1E8;                         // 0x1E8
    char _unk0x1F0[0x18];
    unsigned char n208;                 // 0x208
    char _unk0x209[0x47];
    int n250;                           // 0x250
    int n254;                           // 0x254
    unsigned char n258;                 // 0x258
};
struct Object_145148E00_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x27];
    Object_145148E00_3* p38;            // 0x38
};
struct Object_145148E00_3
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_145148E00_4
{
    char _unk0x00[0x68];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x97];
};
struct Object_145148E00_5
{
    long long _unk0x00[6];
};
struct Object_145148E00_6
{
    void* _unk0x00[2];
};
struct Object_145148E00_7
{
    long long _unk0x00[5];
};
struct Object_145148E00_8
{
    void* _unk0x00[2];
};
struct Object_145148E00_9
{
    long long _unk0x00[5];
};
struct Object_145148E00_10
{
    void* _unk0x00[2];
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
int sub_0000000143665720(void*, int, ...);   // 0x0000000143665720
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(Object_145127B20*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
int sub_00000001451404A0(void*, int, int);   // 0x00000001451404A0
void* sub_00000001451431D0(void*, Object_1451431D0*);   // 0x00000001451431D0
void* sub_0000000145143310(void*, void*);   // 0x0000000145143310
void sub_00000001451433B0(void*, void*);   // 0x00000001451433B0
void* sub_0000000145144690(void*, void*, void*);   // 0x0000000145144690
void* sub_0000000145144710(void*, void*, void*);   // 0x0000000145144710
void* sub_0000000145144750(void*, void*, void*);   // 0x0000000145144750
void sub_00000001451477B0(void*);   // 0x00000001451477B0
bool sub_00000001451484E0(void*);   // 0x00000001451484E0
void* sub_0000000145148540(void*);   // 0x0000000145148540
void sub_0000000145149D50(void*, unsigned char, void*);   // 0x0000000145149D50
void sub_000000014514DBC0(void*, void*);   // 0x000000014514DBC0

// 0x0000000145148E00
void sub_0000000145148E00(Object_145148E00_2* pArg1, int nArg2)
{
    void* pLocal1 = pArg1;
    Object_145148E00 tLocal2;
    sub_000000014514DBC0(pLocal1, &tLocal2);
    if (!sub_00000001451484E0(&tLocal2))
    {
        sub_00000001451477B0(&tLocal2);
        return;
    }
    if (((Object_145148E00_1*)sub_0000000145148540(&tLocal2))->n149 && sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)(&pArg1->p38->n10)) <= 2 && sub_00000001451276A0(2))
    {
        Object_145148E00_4 tLocal3;
        sub_0000000145127D70((Object_145127D70*)(&tLocal3), &pArg1->p38->n10, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\NetworkClient\\src\\CurlManager.cpp", 583);
        Object_145148E00_5 tLocal4;
        unsigned char nLocal5;
        String_143E5C680(&tLocal4, (void const*)"event", (unsigned long long)Allocator_143E5C680(&nLocal5));
        Object_145148E00_6 tLocal7;
        void* pLocal6 = sub_00000001451431D0(&tLocal3.n68, (Object_1451431D0*)sub_0000000145144690(&tLocal7, &tLocal4, (void*)"url_downloaded(async)"));
        unsigned char nLocal9;
        Object_145148E00_7 tLocal8;
        String_143E5C680(&tLocal8, (void const*)"result", (unsigned long long)Allocator_143E5C680(&nLocal9));
        Object_145148E00_8 tLocal11;
        void* pLocal10 = sub_0000000145144710(&tLocal11, &tLocal8, &nArg2);
        void* pLocal12 = sub_0000000145143310(pLocal6, pLocal10);
        Object_145148E00_9 tLocal13;
        unsigned char nLocal14;
        String_143E5C680(&tLocal13, (void const*)"url", (unsigned long long)Allocator_143E5C680(&nLocal14));
        Object_145148E00_10 tLocal16;
        void* pLocal15 = sub_0000000145144750(&tLocal16, &tLocal13, &pArg1->n10);
        sub_00000001451433B0(pLocal12, pLocal15);
        FreeBuffer(*(Buffer*)(&tLocal13));
        FreeBuffer(*(Buffer*)(&tLocal8));
        FreeBuffer(*(Buffer*)(&tLocal4));
        sub_0000000145127F90((Object_145127F90*)(&tLocal3));
    }
    int nLocal17 = 0;
    sub_0000000143665720(((Object_145148E00_1*)sub_0000000145148540(&tLocal2))->p1E8, 0x200002, &nLocal17);
    if (!nArg2 && ((Object_145148E00_1*)sub_0000000145148540(&tLocal2))->n1E0 > 0 && sub_000000014033EFC0(&((Object_145148E00_1*)sub_0000000145148540(&tLocal2))->n208) < (void*)((Object_145148E00_1*)sub_0000000145148540(&tLocal2))->n1E0)
    {
        ((Object_145148E00_1*)sub_0000000145148540(&tLocal2))->n254 = 8;
    }
    else
    {
        void* pLocal18 = pArg1->p38;
        int nLocal19 = sub_00000001451404A0(pLocal18, nArg2, nLocal17);
        ((Object_145148E00_1*)sub_0000000145148540(&tLocal2))->n254 = nLocal19;
    }
    bool nLocal20 = !((Object_145148E00_1*)sub_0000000145148540(&tLocal2))->n254;
    int nLocal21 = nLocal17;
    ((Object_145148E00_1*)sub_0000000145148540(&tLocal2))->n250 = nLocal21;
    void* pLocal22 = &((Object_145148E00_1*)sub_0000000145148540(&tLocal2))->n258;
    void* pLocal23 = &((Object_145148E00_1*)sub_0000000145148540(&tLocal2))->n208;
    sub_0000000145149D50(pLocal22, (unsigned char)nLocal20, pLocal23);
    sub_00000001451477B0(&tLocal2);
}
