// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct DynArray;
struct Object_1403B7FE0_1;
struct Object_1403B9B00;
struct Object_1403B9B00_1;
struct Object_1403B9B00_2;
struct Object_1403B9B00_3;
struct Object_1403B9B00_4;
struct Object_1403B9B00_5;
struct Object_1403BF8E0;
struct Object_1403C31D0;
struct sub_00000001403BB7C0_State;
struct Object_1403B9B00_5
{
    char _unk0x00[0x28];
};
struct Object_1403B9B00_4
{
    char _unk0x00[0x200];
};
struct Object_1403B9B00_3
{
    void* _unk0x00[5];
};
struct Object_1403B9B00_2
{
    int n00;                                // 0x00
    char _unk0x04[0x24];
};
struct Object_1403B9B00_1
{
    char _unk0x00[0x28];
};
struct Object_1403B9B00
{
    void* _unk0x00[2];
};
struct Object_1403B7FE0_1
{
    void* _unk0x00[3];
};
struct Object_1403BF8E0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct sub_00000001403BB7C0_State
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1577];
    int n1580;                              // 0x1580
};

extern char g_0000000145BD8603[];   // 0x0000000145BD8603
extern void* g_0000000149D30578;   // 0x0000000149D30578
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140335530(DynArray*);   // 0x0000000140335530
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_000000014033E7C0(void*, void*, void*);   // 0x000000014033E7C0
int sub_0000000140382210(void*);   // 0x0000000140382210
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_00000001403B7FC0(void*);   // 0x00000001403B7FC0
void* sub_00000001403B7FE0(Object_1403B7FE0_1*);   // 0x00000001403B7FE0
void* sub_00000001403B8000(void*);   // 0x00000001403B8000
void sub_00000001403B9A40(int);   // 0x00000001403B9A40
void* sub_00000001403BDF40(void*, void*, void*);   // 0x00000001403BDF40
void* sub_00000001403BF8E0(Object_1403BF8E0*);   // 0x00000001403BF8E0
float sub_00000001403BFDE0(void*);   // 0x00000001403BFDE0
void* Erase(void*, void*);   // 0x00000001403BFE60
sub_00000001403BB7C0_State* sub_00000001403C13A0();   // 0x00000001403C13A0
void* sub_00000001403C2980(void*);   // 0x00000001403C2980
void* sub_00000001403C31D0(void*, void*, Object_1403C31D0*);   // 0x00000001403C31D0
void* sub_00000001403C34C0(void*);   // 0x00000001403C34C0
void sub_00000001403C3780(void*, void*);   // 0x00000001403C3780
int PrismGetFrameCount();   // 0x0000000140FFEE10
bool sub_00000001419E3D30(void*);   // 0x00000001419E3D30
void* sub_00000001419F4D40(void*, void*, char, unsigned char);   // 0x00000001419F4D40
void* sub_000000014376CC50(void*, void*, ...);   // 0x000000014376CC50
unsigned long long sub_0000000143794CB0();   // 0x0000000143794CB0
int sub_0000000143794FC0();   // 0x0000000143794FC0
void* sub_0000000143798610(void*, void*, int);   // 0x0000000143798610

// 0x00000001403B9B00
void sub_00000001403B9B00(void* pArg1, int nArg2)
{
    Object_1403B9B00 tLocal1;
    Object_1403B9B00* pLocal2 = &tLocal1;
    Object_1403B7FE0_1 tLocal3;
    sub_00000001419F4D40(&tLocal3, sub_0000000140384160(pLocal2, pArg1), 10, 0);
    if (sub_00000001403B8000(&tLocal3) > (void*)1 && sub_00000001403975D0(sub_00000001403C2980(&tLocal3)))
        sub_00000001403C34C0(&tLocal3);
    void* pLocal4 = (void*)"# ";
    int nLocal5 = 0;
    if (nArg2 == 0)
    {
        pLocal4 = (void*)"> ";
        nLocal5 = 0;
    }
    else if (nArg2 == 1)
    {
        pLocal4 = g_0000000145BD8603;
        nLocal5 = 12;
    }
    unsigned char nLocal6 = 1;
    Object_1403B7FE0_1* pLocal7 = &tLocal3;
    Object_1403B9B00_1* pLocal8 = (Object_1403B9B00_1*)sub_00000001403B7FC0(pLocal7);
    for (Object_1403B9B00_1* pLocal9 = (Object_1403B9B00_1*)sub_00000001403B7FE0(pLocal7); pLocal8 != pLocal9; ++pLocal8)
    {
        Object_1403B9B00_1* pLocal10 = pLocal8;
        if (nLocal6)
        {
            nLocal6 = 0;
            if (sub_00000001419E3D30(g_0000000149D30578))
            {
                void* pLocal11 = (void*)sub_0000000143794CB0();
                int nLocal12 = sub_0000000143794FC0();
                void* pLocal13 = pLocal11;
                Object_1403B9B00_2 tLocal14;
                Object_1403B9B00_3 tLocal15;
                tLocal14 = *(Object_1403B9B00_2*)sub_0000000143798610(&tLocal15, pLocal13, nLocal12);
                Object_1403B9B00_4 tLocal16;
                sub_00000001403BDF40(&tLocal16, (void*)"%H:%M:%S", &tLocal14);
                int nLocal17 = PrismGetFrameCount();
                Buffer tLocal18;
                sub_00000001403C31D0(pLocal10, nullptr, (Object_1403C31D0*)sub_000000014376CC50(&tLocal18, (void*)"%s.%d(%d)%s ", &tLocal16, tLocal14.n00 / 0xF4240, nLocal17, pLocal4));
                FreeBuffer(tLocal18);
            }
            else
            {
                Buffer tLocal19;
                sub_00000001403C31D0(pLocal10, nullptr, (Object_1403C31D0*)sub_000000014376CC50(&tLocal19, (void*)"(%d)%s ", PrismGetFrameCount(), pLocal4));
                FreeBuffer(tLocal19);
            }
        }
        else
            sub_000000014033E7C0(pLocal10, nullptr, pLocal4);
    }
    sub_00000001403BB7C0_State* pLocal20 = sub_00000001403C13A0();
    Object_1403B7FE0_1* pLocal21 = &tLocal3;
    Object_1403B9B00_5* pLocal22 = (Object_1403B9B00_5*)sub_00000001403B7FC0(pLocal21);
    for (Object_1403B9B00_5* pLocal23 = (Object_1403B9B00_5*)sub_00000001403B7FE0(pLocal21); pLocal22 != pLocal23; ++pLocal22)
    {
        Object_1403B9B00_5* pLocal24 = pLocal22;
        Object_1403BF8E0 tLocal25;
        sub_00000001403BF8E0(&tLocal25);
        Erase(&tLocal25, pLocal24);
        tLocal25.n28 = (unsigned char)nLocal5;
        void* pLocal26 = &pLocal20->n08;
        sub_00000001403C3780(pLocal26, &tLocal25);
        sub_00000001403BFDE0(&tLocal25);
    }
    if (pLocal20->n1580 != 0)
        sub_00000001403B9A40(sub_0000000140382210(sub_00000001403B8000(&tLocal3)));
    sub_0000000140335530((DynArray*)(&tLocal3));
}
