// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_14033E540;
struct Object_1408F4630;
struct Object_141603D20;
struct Object_1408F3A80;
struct Object_1408F3A80_1;
struct Object_1408F3A80_2;
struct Object_1408F3A80_3;
struct Object_1408F3A80_4;
struct Object_1408F3A80_5;
struct Object_1408F3A80_6;
struct Object_1408F3A80_7;
struct Object_1408F3A80_8;
struct Object_1408F3A80
{
    int _unk0x00[9];
};
struct Object_1408F3A80_1
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};
struct Object_1408F3A80_2
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_1408F3A80_3
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_1408F3A80_4
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0xB];
};
struct Object_1408F3A80_5
{
    long long _unk0x00[5];
};
struct Object_1408F3A80_6
{
    char _unk0x00[0x170];
    void* p170;                         // 0x170
};
struct Object_1408F3A80_7
{
    void* _unk0x00[2];
};
struct Object_1408F3A80_8
{
    void* _unk0x00[2];
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
extern void* g_0000000145C83470;   // 0x0000000145C83470
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_000000014033E540(Object_14033E540*, void*, void*);   // 0x000000014033E540
void* substr(void*, void*, void*, void*);   // 0x000000014039A230
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_0000000140867C90(void*, void*);   // 0x0000000140867C90
void sub_00000001408F4630(Object_1408F4630*);   // 0x00000001408F4630
void sub_0000000141603830(void*, void*);   // 0x0000000141603830
void* sub_0000000141603D20(Object_141603D20*, void*);   // 0x0000000141603D20
int sub_000000014376F4A0(void*, void*, int);   // 0x000000014376F4A0

// one object in the frame
struct Group_1408F3A80_11
{
    Object_1408F3A80_4 tLocal11;
    Object_1408F3A80_5 tLocal12;
};

// 0x00000001408F3A80
void sub_00000001408F3A80(Object_1408F3A80_6* pArg1, void* pArg2)
{
    Object_1408F3A80_1* pLocal1 = (Object_1408F3A80_1*)sub_000000014033E540((Object_14033E540*)pArg2, g_0000000145C83470, 0);
    if (pLocal1 != (void*)-1)
    {
        Object_1408F3A80 tLocal2;
        substr(pArg2, &tLocal2, &pLocal1->n02, (void*)0xFFFFFFFFFFFFFFFFULL);
        Object_1408F3A80_2* pLocal3 = (Object_1408F3A80_2*)sub_000000014033E540((Object_14033E540*)(&tLocal2), (void*)".", 0);
        char aLocal5[40];
        int nLocal4 = sub_000000014376F4A0(substr(&tLocal2, aLocal5, 0, pLocal3), 0, 10);
        FreeBuffer(*(Buffer*)aLocal5);
        char aLocal6[40];
        String_000000014005D040(&tLocal2, substr(&tLocal2, aLocal6, &pLocal3->n01, (void*)0xFFFFFFFFFFFFFFFFULL));
        FreeBuffer(*(Buffer*)aLocal6);
        Object_1408F3A80_3* pLocal7 = (Object_1408F3A80_3*)sub_000000014033E540((Object_14033E540*)(&tLocal2), (void*)".", 0);
        char aLocal9[40];
        int nLocal8 = sub_000000014376F4A0(substr(&tLocal2, aLocal9, 0, pLocal7), 0, 10);
        FreeBuffer(*(Buffer*)aLocal9);
        char aLocal10[40];
        substr(&tLocal2, aLocal10, &pLocal7->n01, (void*)0xFFFFFFFFFFFFFFFFULL);
        Group_1408F3A80_11 tGroup11;

        tGroup11.tLocal11.n00 = nLocal4;
        sub_0000000140867C90(&tGroup11.tLocal11.n04, &nLocal8);
        D2Value1414FAA90Strc(&tGroup11.tLocal12, aLocal10);
        void* pLocal13 = pArg1->p170;
        sub_0000000141603D20((Object_141603D20*)pLocal13, &tGroup11.tLocal11);
        void* pLocal14 = pArg1->p170;
        char aLocal16[40];
        void* pLocal15 = substr(pArg2, aLocal16, 0, pLocal1);
        Object_1408F3A80_7 tLocal17;
        ((sub_00000001403C03E0_Pair*)pLocal15)->Make(&tLocal17);
        sub_0000000141603830(pLocal14, &tLocal17);
        FreeBuffer(*(Buffer*)aLocal16);
        sub_00000001408F4630((Object_1408F4630*)(&tGroup11.tLocal11));
        FreeBuffer(*(Buffer*)aLocal10);
        FreeBuffer(*(Buffer*)(&tLocal2));
        return;
    }
    void* pLocal18 = pArg1->p170;
    Object_1408F3A80_8 tLocal19;
    ((sub_00000001403C03E0_Pair*)pArg2)->Make(&tLocal19);
    sub_0000000141603830(pLocal18, &tLocal19);
}
