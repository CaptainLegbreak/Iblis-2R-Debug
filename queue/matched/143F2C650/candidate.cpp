// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1407715D0;
struct Object_1415B0C80;
struct Object_1415D8460_1;
struct Object_143F2C650;
struct Object_143F2C650_1;
struct Object_143F2C650_2;
struct Object_143F2C650
{
    char _unk0x00[0x190];
    void* p190;                         // 0x190
    void* p198;                         // 0x198
    char _unk0x1A0[0x8];
    void* p1A8;                         // 0x1A8
    int n1B0;                           // 0x1B0
};
struct Object_143F2C650_1
{
    long long _unk0x00[5];
};
struct Object_143F2C650_2
{
    void* _unk0x00[2];
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336790();   // 0x0000000140336790
int sub_00000001407715D0(Object_1407715D0*);   // 0x00000001407715D0
int sub_0000000140847840(void*);   // 0x0000000140847840
void sub_00000001415B0C80(Object_1415B0C80*, int);   // 0x00000001415B0C80
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
void sub_00000001415D8BF0(void*);   // 0x00000001415D8BF0
void* sub_000000014376F6D0(void*, int);   // 0x000000014376F6D0

// 0x0000000143F2C650
void sub_0000000143F2C650(Object_143F2C650* pArg1)
{
    if (pArg1->p198)
    {
        void* pLocal1 = pArg1->p198;
        Object_143F2C650_1 tLocal3;
        void* pLocal2 = sub_000000014376F6D0(&tLocal3, sub_00000001407715D0((Object_1407715D0*)pArg1->p190));
        Object_143F2C650_2 tLocal4;
        ((sub_00000001403C03E0_Pair*)pLocal2)->Make(&tLocal4);
        sub_00000001415D8460((Object_1415D8460_1*)pLocal1, &tLocal4);
        FreeBuffer(*(Buffer*)(&tLocal3));
        if (pArg1->p1A8 && sub_0000000140336790())
        {
            sub_00000001415D8BF0(pArg1->p198);
            void* pLocal5 = pArg1->p1A8;
            int nLocal6 = sub_0000000140847840(pArg1->p198) + pArg1->n1B0;
            sub_00000001415B0C80((Object_1415B0C80*)pLocal5, nLocal6);
        }
    }
}
