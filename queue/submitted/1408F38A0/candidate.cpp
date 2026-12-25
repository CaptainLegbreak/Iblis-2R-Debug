// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_14055F7C0;
struct Object_14069E330;
struct Object_1415B0BC0;
struct Object_1415B0C80;
struct Object_1415D8460_1;
struct Object_1415D84B0_1;
struct Object_1408F38A0;
struct Object_1408F38A0_1;
struct Object_1408F38A0_2;
struct Object_1408F38A0_3;
struct Object_1408F38A0
{
    char _unk0x00[0x170];
    void* p170;                         // 0x170
    void* p178;                         // 0x178
    int n180;                           // 0x180
};
struct Object_1408F38A0_1
{
    long long _unk0x00[5];
};
struct Object_1408F38A0_2
{
    void* _unk0x00[2];
};
struct Object_1408F38A0_3
{
    void* _unk0x00[1];
    int n08;                            // 0x08
    int _unk0x0C;
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140583050(void*, void*);   // 0x0000000140583050
float sub_000000014069E380(Object_14069E330*);   // 0x000000014069E380
int sub_00000001406BBDB0(void*);   // 0x00000001406BBDB0
int sub_0000000140847840(void*);   // 0x0000000140847840
void sub_00000001415B0BC0(Object_1415B0BC0*, int);   // 0x00000001415B0BC0
void sub_00000001415B0C80(Object_1415B0C80*, int);   // 0x00000001415B0C80
void* sub_00000001415BA5F0();   // 0x00000001415BA5F0
void* sub_00000001415BBFC0(Object_14055F7C0*, void*);   // 0x00000001415BBFC0
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
void* sub_00000001415D84B0(Object_1415D84B0_1*, void*);   // 0x00000001415D84B0

// 0x00000001408F38A0
void sub_00000001408F38A0(Object_1408F38A0* pArg1)
{
    if (pArg1->p178)
    {
        void* pLocal1 = pArg1->p178;
        void* pLocal2 = sub_00000001415BA5F0();
        Object_1408F38A0_1 tLocal4;
        void* pLocal3 = sub_0000000140583050(sub_00000001415BBFC0((Object_14055F7C0*)pLocal2, &tLocal4), (void*)" ");
        Object_1408F38A0_2 tLocal5;
        ((sub_00000001403C03E0_Pair*)pLocal3)->Make(&tLocal5);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal1, &tLocal5);
        FreeBuffer(*(Buffer*)(&tLocal4));
        void* pLocal6 = pArg1->p178;
        Object_1408F38A0_3 tLocal7;
        sub_00000001415D84B0((Object_1415D84B0_1*)pLocal6, &tLocal7);
        void* pLocal8 = pArg1->p178;
        int nLocal9 = (int)((float)tLocal7.n08 / sub_000000014069E380((Object_14069E330*)pArg1));
        sub_00000001415B0C80((Object_1415B0C80*)pLocal8, nLocal9);
        void* pLocal10 = pArg1->p170;
        int nLocal11 = sub_00000001406BBDB0(pArg1->p178) + sub_0000000140847840(pArg1->p178);
        sub_00000001415B0BC0((Object_1415B0BC0*)pLocal10, nLocal11);
        void* pLocal12 = pArg1->p170;
        int nLocal13 = pArg1->n180 - sub_0000000140847840(pArg1->p178);
        sub_00000001415B0C80((Object_1415B0C80*)pLocal12, nLocal13);
    }
}
