// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct Object_140F98150;
struct Object_140F984E0;
struct Object_140F9F5A0;
struct Object_140F9F5A0_1;
struct Object_140FA0E50;
struct sub_0000000140384160_Arg;
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct Object_140F9F5A0_1
{
    char _unk0x00[0x28];
};
struct Object_140F9F5A0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    Object_140F984E0* p08;                  // 0x08
    unsigned char n10;                      // 0x10
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_0000000140385CB0(void*);   // 0x0000000140385CB0
void sub_0000000140386DF0(void*);   // 0x0000000140386DF0
void* sub_00000001405D89F0(void*, void*);   // 0x00000001405D89F0
void* sub_0000000140F44630(sub_0000000140384160_Arg);   // 0x0000000140F44630
// iblis: differs the caller makes a copy of the object: it is passed by value
void sub_0000000140F51E70(void*);   // 0x0000000140F51E70
void* sub_0000000140F98150(Object_140F98150*, void*);   // 0x0000000140F98150
void sub_0000000140F984E0(Object_140F984E0*);   // 0x0000000140F984E0
void* sub_0000000140F9A3C0();   // 0x0000000140F9A3C0
void* sub_0000000140F9E750(void*, void*);   // 0x0000000140F9E750
void* sub_0000000140FA0690(void*);   // 0x0000000140FA0690
float sub_0000000140FA0E50(Object_140FA0E50*);   // 0x0000000140FA0E50
void* sub_0000000140FA1AF0(void*);   // 0x0000000140FA1AF0
void* sub_0000000140FA1C10(void*);   // 0x0000000140FA1C10
void sub_0000000141590370(void*, void*, void*, unsigned char);   // 0x0000000141590370
void sub_0000000143E85290(void*, void*, void*);   // 0x0000000143E85290

// 0x0000000140F9F5A0
void sub_0000000140F9F5A0(Object_140F9F5A0* pArg1)
{
    if (pArg1->n00)
    {
        Object_140F9F5A0_1 tLocal1;
        sub_00000001405D89F0(&tLocal1, nullptr);
        sub_0000000140F51E70(&tLocal1);
        sub_0000000140386DF0(&tLocal1);
        sub_0000000140F984E0(pArg1->p08);
        Object_140F984E0* pLocal2 = pArg1->p08;
        void* pLocal3;
        void* pLocal4 = &pLocal3;
        int nLocal5 = 1;
        void* pLocal6 = sub_0000000140F9E750(pLocal4, &nLocal5);
        void* pLocal7 = sub_0000000140F98150((Object_140F98150*)pLocal2, pLocal6);
        Object_140FA0E50* pLocal8 = (Object_140FA0E50*)sub_0000000140F9A3C0();
        void* pLocal9 = sub_0000000140FA0690(pLocal8);
        void* pLocal10 = sub_0000000140FA1AF0(pLocal9);
        void* pLocal11 = sub_0000000140FA1C10(pLocal9);
        sub_0000000143E85290(pLocal11, pLocal10, pLocal7);
        sub_0000000140FA0E50(pLocal8);
        return;
    }
    Object_140356B90 tLocal12;
    sub_0000000140385CB0(&tLocal12);
    sub_0000000141590370(sub_000000014033DC20(&pArg1->n10), sub_0000000140F44630(sub_0000000140384160_Arg((void*)"strOk")), &tLocal12, 0);
    sub_0000000140356B90(&tLocal12);
}
