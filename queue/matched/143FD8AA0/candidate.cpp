// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Element_143FDBD50;
struct Object_0000000140755B80;
struct Object_140339790;
struct Object_140FB0B50;
struct Object_14159FA30;
struct Object_1415A0810;
struct Object_1415A4C00;
struct Object_1415B16D0;
struct Object_143C53030_2;
struct Object_143FD8A10;
struct Object_143FD8AA0;
struct Object_143FD8AA0_1;
struct Object_143FD8AA0_2;
struct Object_143FD8AA0_3;
struct Object_143FD8AA0_4;
struct Object_143FD8AA0_5;
struct Object_143FD8AA0_6;
struct Object_143FD8AA0_7;
struct Object_143FD8AA0_8;
struct Object_143FD8AA0_9;
struct Object_143FD8AA0_10;
struct Object_140339790
{
    Object_140339790(void*);   // 0x0000000140339790
    Object_140339790(const Object_140339790&);
    void* _unk0x00[5];
};
struct Object_143FD8AA0
{
    char _unk0x00[0x35C];
    unsigned char n35C;                 // 0x35C
    char _unk0x35D[0x3];
    unsigned char n360;                 // 0x360
};
struct Object_143FD8AA0_1
{
    char _unk0x00[0x60];
    void* p60;                          // 0x60
    void* p68;                          // 0x68
};
struct Object_143FD8AA0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    long long n08;                      // 0x08
    char _unk0x10[0x80];
    unsigned char n90;                  // 0x90
    char _unk0x91[0x77];
};
struct EventCopy_143FD8AA0
{
    void* a00[33];                      // 0x00
};
struct Wrap_143FD8AA0
{
    EventCopy_143FD8AA0 t;
};
struct Object_143FD8AA0_3_Base1 { void* _bytes[2]; };
struct Object_143FD8AA0_3_Base2 { void* _first; };
struct Object_143FD8AA0_3 : Object_143FD8AA0_3_Base1, Object_143FD8AA0_3_Base2
{
    char _unk0x18[0x248];
};
struct Object_143FD8AA0_4
{
    void* _unk0x00[6];
};
struct Object_143FD8AA0_5
{
    long long _unk0x00[5];
};
struct Object_143FD8AA0_6
{
    long long _unk0x00[5];
};
struct Object_143FD8AA0_7
{
    long long _unk0x00[33];
};
struct Object_143FD8AA0_8
{
    void* _unk0x00[5];
    unsigned char n28;                  // 0x28
    unsigned char _unk0x29;
    unsigned short _unk0x2A;
    int _unk0x2C;
    void* _unk0x30[32];
    unsigned char n130;                 // 0x130
    unsigned char _unk0x131;
    unsigned short _unk0x132;
    int _unk0x134;
    void* _unk0x138[32];
};
struct Object_143FD8AA0_9
{
    void* _unk0x00[34];
};
struct Object_143FD8AA0_10
{
    void* _unk0x00[6];
};
struct Interface_143FD8AA0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual bool vf8(void*);
};

struct Vector_143FDBD50
{
    Element_143FDBD50& operator[](unsigned long long);   // 0x0000000143FDBD50
    void* _unk0x00[1];
};
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* c_str(void*);   // 0x000000014033DC20
int sub_00000001403440A0(void*, void*, ...);   // 0x00000001403440A0
void* sub_0000000140366710(void*, void*);   // 0x0000000140366710
void* sub_0000000140FB0B50(Object_140FB0B50*);   // 0x0000000140FB0B50
void* sub_000000014158F4B0();   // 0x000000014158F4B0
// iblis: differs structs passed by value are written the way the compiler passes them
void sub_0000000141590B40(Object_140339790, void*, void*, int);   // 0x0000000141590B40
// iblis: differs an object is passed by value
void* sub_000000014159FA30(Object_14159FA30*);   // 0x000000014159FA30
void sub_00000001415A0810(Object_1415A0810*);   // 0x00000001415A0810
void sub_00000001415A09F0(void*);   // 0x00000001415A09F0
void* sub_00000001415A4C00(Object_1415A4C00*, void*, void*, void*);   // 0x00000001415A4C00
void* sub_00000001415B16D0(Object_1415B16D0*, void*);   // 0x00000001415B16D0
Object_0000000140755B80* sub_000000014168C990();   // 0x000000014168C990
void* sub_000000014168CFE0(void*, void*, void*, unsigned char, EventCopy_143FD8AA0, unsigned char);   // 0x000000014168CFE0
// iblis: differs the event by value: the caller makes the copy
void sub_000000014168DF20(void*, void*, void*);   // 0x000000014168DF20
// iblis: differs its result is not used here
bool sub_0000000143C52EB0(void*);   // 0x0000000143C52EB0
unsigned char sub_0000000143C53030(void*, Object_143C53030_2*);   // 0x0000000143C53030
void sub_0000000143C5CB40(void*, void*);   // 0x0000000143C5CB40
bool sub_0000000143C5CBC0(void*, void*);   // 0x0000000143C5CBC0
void sub_0000000143C5CC50(void*, void*);   // 0x0000000143C5CC50
bool sub_0000000143C5CCD0(void*);   // 0x0000000143C5CCD0
int sub_0000000143FD8A10(Object_143FD8A10*);   // 0x0000000143FD8A10
void* sub_0000000143FDCDE0(void*);   // 0x0000000143FDCDE0

// 0x0000000143FD8AA0
void sub_0000000143FD8AA0(Object_143FD8AA0* pArg1)
{
    Object_143FD8AA0_1* pLocal1 = 0;
    int nLocal2 = 0;
    for (; nLocal2 < sub_0000000143FD8A10((Object_143FD8A10*)pArg1); ++nLocal2)
    {
        int nLocal3 = pArg1->n35C ? 2 : 1;
        char aLocal4[32];
        sub_00000001403440A0(aLocal4, (void*)"Figurine%d", nLocal2 + nLocal3);
        void* pLocal5 = sub_0000000140366710(pArg1, aLocal4);
        if (pLocal5)
        {
            void* pLocal6 = sub_00000001415B16D0((Object_1415B16D0*)pLocal5, (void*)"ClickArea");
            if (pLocal6)
            {
                void* pLocal7 = sub_000000014158F4B0();
                if (((Interface_143FD8AA0*)pLocal6)->vf8(pLocal7) && (void*)(long long)nLocal2 < sub_0000000143FDCDE0(&pArg1->n360))
                {
                    void* pLocal8 = &pArg1->n360;
                    pLocal1 = (Object_143FD8AA0_1*)&((Vector_143FDBD50*)pLocal8)->operator[]((long long)nLocal2);
                    break;
                }
            }
        }
    }
    if (pLocal1 && !sub_0000000143C5CCD0(pLocal1->p60))
    {
        void* pLocal9 = sub_000000014158F4B0();
        Object_143FD8AA0_2 tLocal10;
        sub_0000000140FB0B50((Object_140FB0B50*)(&tLocal10));
        tLocal10.n00 = 12;
        tLocal10.n08 = (long long)pLocal1->p68;
        tLocal10.n04 = *(int*)((char*)pLocal1 + 96);
        unsigned char nLocal11 = (unsigned char)sub_0000000143C52EB0(pLocal1->p60);
        if (nLocal11)
        {
            Object_143FD8AA0_3 tLocal12;
            sub_000000014159FA30((Object_14159FA30*)(&tLocal12));
            sub_0000000143C53030(pLocal1->p60, (Object_143C53030_2*)(&tLocal12));
            void* pLocal13 = sub_000000014168C990();
            Object_143FD8AA0_4 tLocal14;
            sub_000000014168DF20(pLocal13, &tLocal14, &tLocal12);
            sub_0000000141590B40(Object_140339790(&(Object_143FD8AA0_3_Base2&)tLocal12), &tLocal14, pLocal9, 0);
            sub_00000001415A09F0(&tLocal14);
            sub_00000001415A0810((Object_1415A0810*)(&tLocal12));
            return;
        }
        void* pLocal15;
        sub_0000000143C5CC50(pLocal1->p60, &pLocal15);
        Object_143FD8AA0_5 tLocal16;
        InlineString16(&tLocal16);
        sub_0000000143C5CBC0(pLocal15, &tLocal16);
        sub_00000001415A4C00((Object_1415A4C00*)(&tLocal16), &tLocal10.n90, (void*)61, 0);
        Object_143FD8AA0_6 tLocal17;
        InlineString16(&tLocal17);
        sub_0000000143C5CB40(pLocal15, &tLocal17);
        void* pLocal18 = sub_000000014168C990();
        Object_143FD8AA0_10 tLocal22;
        sub_000000014168CFE0(pLocal18, &tLocal22, c_str(&tLocal17), 1, Wrap_143FD8AA0{ *(EventCopy_143FD8AA0*)&tLocal10 }.t, nLocal11);
        sub_0000000141590B40(Object_140339790(&tLocal16), &tLocal22, pLocal9, 0);
        sub_00000001415A09F0(&tLocal22);
        FreeBuffer(*(Buffer*)(&tLocal17));
        FreeBuffer(*(Buffer*)(&tLocal16));
    }
}
