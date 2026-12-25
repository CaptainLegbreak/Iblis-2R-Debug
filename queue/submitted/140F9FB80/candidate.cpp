// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_140356B90;
struct Object_1408AF240;
struct Object_140F51D00_Arg1;
struct Object_140F98150;
struct Object_140F9FB80;
struct Object_140F9FB80_1;
struct Object_140F9FB80_2;
struct Object_140F9FB80_3;
struct Object_140F9FB80_4;
struct Object_140FA0E80;
struct Object_143C143D0;
struct Object_143C19740;
struct Object_143E85290;
struct Object_140F51D00_Arg1
{
    char _unk0x00[0x10];
};
struct Object_140F9FB80_4
{
    void* _unk0x00[2];
};
struct Object_140F9FB80_3
{
    char _unk0x00[0x28];
};
struct Object_140F9FB80_2
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
};
struct Object_140F9FB80_1
{
    void* _unk0x00[3];
};
struct Object_140F9FB80
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    Object_140F98150* p08;                  // 0x08
    unsigned char n10;                      // 0x10
};
struct Buffer
{
    char _unk0x00[0x30];
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Object_140F98150
{
    char _unk0x00[0x178];
    Object_1408AF240* p178;                 // 0x178
};
struct Object_143E85290
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
};

extern void* g_00000001499F2CF0;   // 0x00000001499F2CF0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
int UnitGetControlIndex();   // 0x0000000140367E00
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000140385CB0(void*);   // 0x0000000140385CB0
void sub_0000000140386DF0(void*);   // 0x0000000140386DF0
void sub_000000014041C7D0(void*);   // 0x000000014041C7D0
void* sub_00000001405D89F0(void*, void*);   // 0x00000001405D89F0
int sub_00000001408AF240(Object_1408AF240*);   // 0x00000001408AF240
void* sub_0000000140F44630(void*);   // 0x0000000140F44630
void sub_0000000140F51D00(Object_140F51D00_Arg1);   // 0x0000000140F51D00
// iblis: differs the caller makes a copy of the object: it is passed by value
void sub_0000000140F51E70(void*);   // 0x0000000140F51E70
void* sub_0000000140F98150(Object_140F98150*, void*);   // 0x0000000140F98150
void* sub_0000000140F9A3F0();   // 0x0000000140F9A3F0
void* sub_0000000140F9DF20(void*, void*);   // 0x0000000140F9DF20
void* sub_0000000140F9E750(void*, void*);   // 0x0000000140F9E750
bool sub_0000000140F9F930(void*, void*, void*, void*);   // 0x0000000140F9F930
void* sub_0000000140FA06A0(void*);   // 0x0000000140FA06A0
float sub_0000000140FA0E80(Object_140FA0E80*);   // 0x0000000140FA0E80
void* sub_0000000140FA1B80(void*);   // 0x0000000140FA1B80
void* sub_0000000140FA1CA0(void*);   // 0x0000000140FA1CA0
void* sub_0000000140FA2130(void*, void*);   // 0x0000000140FA2130
void sub_0000000141590370(void*, void*, void*, unsigned char);   // 0x0000000141590370
void* sub_00000001419D0A00(void*, void*, int, void*);   // 0x00000001419D0A00
void* Get();   // 0x00000001419D0F70
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_000000014376FAD0(void*, void*);   // 0x000000014376FAD0
void sub_0000000143E85290(Object_143C19740*, Object_143C143D0*, Object_143E85290*);   // 0x0000000143E85290

// 0x0000000140F9FB80
void sub_0000000140F9FB80(Object_140F9FB80* pArg1)
{
    if (pArg1->n00)
    {
        Object_140F98150* pLocal1 = pArg1->p08;
        void* pLocal2;
        void* pLocal3 = &pLocal2;
        int nLocal4 = 0;
        void* pLocal5 = sub_0000000140F9E750(pLocal3, &nLocal4);
        Object_143E85290* pLocal6 = (Object_143E85290*)sub_0000000140F98150(pLocal1, pLocal5);
        Object_140FA0E80* pLocal7 = (Object_140FA0E80*)sub_0000000140F9A3F0();
        void* pLocal8 = sub_0000000140FA06A0(pLocal7);
        void* pLocal9 = sub_0000000140FA1B80(pLocal8);
        Buffer tLocal10;
        void* pLocal11 = sub_000000014376FAD0(&tLocal10, pLocal6->p08);
        sub_0000000140FA2130(pLocal9, pLocal11);
        FreeBuffer(tLocal10);
        Object_143C143D0* pLocal12 = (Object_143C143D0*)sub_0000000140FA1B80(pLocal8);
        Object_143C19740* pLocal13 = (Object_143C19740*)sub_0000000140FA1CA0(pLocal8);
        sub_0000000143E85290(pLocal13, pLocal12, pLocal6);
        sub_0000000140FA0E80(pLocal7);
        void* pLocal14 = Get();
        void* pLocal15 = g_00000001499F2CF0;
        int nLocal16 = UnitGetControlIndex();
        Object_140F9FB80_1 tLocal17;
        sub_00000001419D0A00(pLocal14, &tLocal17, nLocal16, pLocal15);
        void* pLocal18;
        sub_0000000140F9DF20(&pLocal18, &tLocal17);
        if (!sub_0000000140F9F930(&pLocal18, (void*)".ctlo", &pLocal6->n10, &pLocal6->p08))
            sub_0000000140F9F930(&pLocal18, (void*)".ctlo", &pLocal6->n10, nullptr);
        if (!sub_0000000140F9F930(&pLocal18, (void*)".keyo", &pLocal6->n10, &pLocal6->p08))
            sub_0000000140F9F930(&pLocal18, (void*)".keyo", &pLocal6->n10, nullptr);
        Object_140F9FB80_2 tLocal19;
        tLocal19.n00 = 0;
        tLocal19.p08 = (void*)(long long)sub_00000001408AF240(pArg1->p08->p178);
        sub_0000000140F51D00(*(Object_140F51D00_Arg1*)(&tLocal19));
        Object_140F9FB80_3 tLocal20;
        sub_00000001405D89F0(&tLocal20, nullptr);
        sub_0000000140F51E70(&tLocal20);
        sub_0000000140386DF0(&tLocal20);
        sub_000000014041C7D0(&tLocal17);
        return;
    }
    Object_140356B90 tLocal21;
    sub_0000000140385CB0(&tLocal21);
    Object_140F9FB80_4 tLocal22;
    Object_140F9FB80_4* pLocal23 = &tLocal22;
    void* pLocal24 = sub_0000000140F44630(sub_0000000140384160(pLocal23, (void*)"strOk"));
    void* pLocal25 = sub_000000014033DC20(&pArg1->n10);
    sub_0000000141590370(pLocal25, pLocal24, &tLocal21, 0);
    sub_0000000140356B90(&tLocal21);
}
