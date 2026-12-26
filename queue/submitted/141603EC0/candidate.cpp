// iblis: std:c++17


// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_140384160;
struct Object_14039A230;
struct Object_1403C2E50;
struct Object_1404819E0;
struct Object_1404819E0_1;
struct Object_1408EC400_1;
struct Object_1416042D0;
struct Object_141604BF0;
struct Object_141603EC0;
struct Object_141603EC0_1;
struct Object_141603EC0_2;
struct Object_141603EC0_3;
struct Object_141603EC0_4;
struct Object_141603EC0_5;
struct Object_141603EC0_6;
struct Object_141603EC0_7;
struct Object_141603EC0_8;
struct Object_141603EC0_9;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_141603EC0
{
    long long _unk0x00[64];
};
struct Object_141603EC0_1
{
    long long _unk0x00[5];
};
struct Object_141603EC0_2
{
    long long _unk0x00[5];
};
struct Object_141603EC0_3
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};
struct Object_141603EC0_4
{
    char _unk0x00[0x558];
    unsigned char n558;                 // 0x558
    char _unk0x559[0x227];
    unsigned int n780;                  // 0x780
    unsigned char n784;                 // 0x784
};
struct Object_141603EC0_5
{
    void* _unk0x00[2];
};
struct Object_141603EC0_6
{
    void* _unk0x00[2];
};
struct Object_141603EC0_7
{
    void* _unk0x00[2];
};
struct Object_141603EC0_8
{
    void* _unk0x00[2];
};
struct Object_141603EC0_9
{
    long long _unk0x00[6];
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
void* length(void*);   // 0x0000000140363840
void* sub_0000000140396240(void*);   // 0x0000000140396240
void* sub_0000000140397710(void*);   // 0x0000000140397710
void* substr(Object_14039A230*, void*, unsigned long long, void*);   // 0x000000014039A230
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_00000001403C2E50(Object_1403C2E50*, unsigned long long, void*);   // 0x00000001403C2E50
void* sub_00000001403C2FA0(long long*, long long, long long);   // 0x00000001403C2FA0
void* sub_00000001404819E0(Object_1404819E0*, Object_1404819E0_1*, void*);   // 0x00000001404819E0
unsigned long long sub_00000001408EC400(unsigned long long, void*, Object_1408EC400_1*);   // 0x00000001408EC400
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void* sub_00000001416042D0(Object_1416042D0*);   // 0x00000001416042D0
void sub_0000000141604BF0(Object_141604BF0*, void*, unsigned char);   // 0x0000000141604BF0
int sub_0000000143712150(void*, unsigned int);   // 0x0000000143712150

struct Slice_1403C03E0
{
    Slice_1403C03E0(const Slice_1403C03E0&);
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Text_1403C03E0
{
    Slice_1403C03E0 Slice() const;   // 0x00000001403C03E0
    // iblis: differs a member that gives a class back
    void* p00;                          // 0x00
};
unsigned long long sub_0000000140F4D8A0(Slice_1403C03E0);   // 0x0000000140F4D8A0
// iblis: differs its class is passed by value
void* sub_0000000140F4DA10(Slice_1403C03E0, long long);   // 0x0000000140F4DA10
// iblis: differs its class is passed by value

// 0x0000000141603EC0
void sub_0000000141603EC0(Object_141603EC0_4* pArg1)
{
    Object_141603EC0 tLocal1;
    if (sub_0000000143712150(&tLocal1, 512))
    {
        unsigned char nLocal3;
        Object_141603EC0_1 tLocal2;
        String_143E5C680(&tLocal2, &tLocal1, (unsigned long long)Allocator_143E5C680(&nLocal3));
        unsigned char nLocal5;
        void* pLocal4 = Allocator_143E5C680(&nLocal5);
        void* pLocal6 = StrGetStringByKey(Object_140384160((void*)"colorcode"));
        Object_141603EC0_2 tLocal7;
        String_143E5C680(&tLocal7, pLocal6, (unsigned long long)pLocal4);
        void* pLocal8 = sub_00000001404819E0((Object_1404819E0*)(&tLocal2), (Object_1404819E0_1*)(&tLocal7), 0);
        while (pLocal8 != (void*)-1)
        {
            sub_00000001403C2E50((Object_1403C2E50*)(&tLocal2), (unsigned long long)pLocal8, &((Object_141603EC0_3*)length(&tLocal7))->n02);
            pLocal8 = sub_00000001404819E0((Object_1404819E0*)(&tLocal2), (Object_1404819E0_1*)(&tLocal7), 0);
        }
        void* pLocal9 = sub_0000000140397710(&tLocal2);
        unsigned char nLocal10 = 13;
        void* pLocal11 = sub_0000000140397710(&tLocal2);
        void* pLocal12 = sub_0000000140396240(&tLocal2);
        long long nLocal13 = (long long)sub_00000001408EC400((unsigned long long)pLocal12, pLocal11, (Object_1408EC400_1*)(&nLocal10));
        sub_00000001403C2FA0((long long*)(&tLocal2), nLocal13, (long long)pLocal9);
        if (!pArg1->n784)
        {
            void* pLocal14 = sub_0000000140397710(&tLocal2);
            unsigned char nLocal15 = 10;
            void* pLocal16 = sub_0000000140397710(&tLocal2);
            void* pLocal17 = sub_0000000140396240(&tLocal2);
            long long nLocal18 = (long long)sub_00000001408EC400((unsigned long long)pLocal17, pLocal16, (Object_1408EC400_1*)(&nLocal15));
            sub_00000001403C2FA0((long long*)(&tLocal2), nLocal18, (long long)pLocal14);
        }
        void* pLocal19 = sub_00000001416042D0((Object_1416042D0*)pArg1);
        if (sub_0000000140F4D8A0(((Text_1403C03E0*)&tLocal2)->Slice()) + sub_0000000140F4D8A0(((Text_1403C03E0*)&pArg1->n558)->Slice()) - (unsigned long long)pLocal19 > pArg1->n780)
        {
            Object_141603EC0_9 tLocal32;
            String_000000014005D040(&tLocal2, substr((Object_14039A230*)(&tLocal2), &tLocal32, 0, sub_0000000140F4DA10(((Text_1403C03E0*)&tLocal2)->Slice(), pArg1->n780 - (sub_0000000140F4D8A0(((Text_1403C03E0*)&pArg1->n558)->Slice()) - (unsigned long long)pLocal19))));
            FreeBuffer(*(Buffer*)(&tLocal32));
        }
        sub_0000000141604BF0((Object_141604BF0*)pArg1, c_str(&tLocal2), 1);
        FreeBuffer(*(Buffer*)(&tLocal7));
        FreeBuffer(*(Buffer*)(&tLocal2));
    }
}
