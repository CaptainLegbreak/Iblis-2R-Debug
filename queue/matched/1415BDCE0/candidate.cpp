// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_140355A80;
struct Object_140356B90;
struct Object_140384160;
struct Object_1404AAC00;
struct Object_1404AAC70;
struct Object_1404AAC70_1;
struct Object_14055F7C0;
struct Object_1415C0300;
struct Object_1415CAEE0;
struct Object_1415CB090;
struct Object_1415BDCE0;
struct Object_1415BDCE0_1;
struct Object_1415BDCE0_2;
struct Object_1415BDCE0_3;
struct Object_1415BDCE0_4;
struct Object_1415BDCE0_5;
struct Object_1415BDCE0_6;
struct Object_1415BDCE0_7;
struct Object_1415BDCE0_8;
struct Object_1415BDCE0_9;
struct Object_1415BDCE0_10;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_1415BDCE0
{
    char _unk0x00[0xC3A90];
    unsigned char nC3A90;               // 0xC3A90
    char _unk0xC3A91[0x17];
    unsigned char nC3AA8;               // 0xC3AA8
    char _unk0xC3AA9[0x17];
    unsigned char nC3AC0;               // 0xC3AC0
    char _unk0xC3AC1[0x2F];
    unsigned char nC3AF0;               // 0xC3AF0
};
struct Object_1415BDCE0_1
{
    void* p00;                          // 0x00
};
struct Object_1415BDCE0_2
{
    void* p00;                          // 0x00
};
struct Object_1415BDCE0_3
{
    void* _unk0x00[2];
};
struct Object_1415BDCE0_4
{
    void* _unk0x00[2];
};
struct Object_1415BDCE0_5
{
    void* _unk0x00[2];
};
struct Object_1415BDCE0_6
{
    void* _unk0x00[2];
};
struct Object_1415BDCE0_7
{
    void* _unk0x00[6];
};
struct Object_1415BDCE0_8
{
    long long _unk0x00[5];
};
struct Object_1415BDCE0_9
{
    Object_1415BDCE0_9() = default;
    Object_1415BDCE0_9(int, int, int);
    long long _unk0x00[17];
};
struct Object_1415BDCE0_10
{
    long long _unk0x00[36];
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140355A80(Object_140355A80*, Object_1415BDCE0_9, Object_1415BDCE0_9);   // 0x0000000140355A80
// iblis: differs a struct is passed by value
float sub_0000000140356AD0(void*);   // 0x0000000140356AD0
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
Object_1415BDCE0_9 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it hands back a struct
void* sub_00000001404AAC00(Object_1404AAC00*);   // 0x00000001404AAC00
void* sub_00000001404AAC70(Object_1404AAC70*, Object_1404AAC70_1*);   // 0x00000001404AAC70
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
namespace UISystem { 
void Broadcast(void*);   // 0x000000014158E890
}
void sub_00000001415BA7C0(Object_14055F7C0*, void*, int, unsigned char, int*, void*, void*, void*, void*, unsigned char);   // 0x00000001415BA7C0
// iblis: differs the caller passes 1 byte
void sub_00000001415BB510(Object_14055F7C0*, unsigned char);   // 0x00000001415BB510
bool sub_00000001415BE420(void*, int*);   // 0x00000001415BE420
void* sub_00000001415C0300(Object_1415C0300*, void*, void*, void*);   // 0x00000001415C0300
void* sub_00000001415C2CC0(void*, void*);   // 0x00000001415C2CC0
bool sub_00000001415C2D10(void*, void*);   // 0x00000001415C2D10
bool sub_00000001415C2E50(void*, void*);   // 0x00000001415C2E50
void* sub_00000001415C51F0(void*, void*);   // 0x00000001415C51F0
void* sub_00000001415C77A0(void*, void*);   // 0x00000001415C77A0
void* sub_00000001415C96D0(void*, void*, void*);   // 0x00000001415C96D0
void sub_00000001415CACF0(void*);   // 0x00000001415CACF0
void sub_00000001415CAEE0(Object_1415CAEE0*, void*);   // 0x00000001415CAEE0
void sub_00000001415CB090(Object_1415CB090*, void*);   // 0x00000001415CB090
void* sub_00000001415CB720(void*);   // 0x00000001415CB720
void* sub_0000000143C635C0(void*);   // 0x0000000143C635C0

// 0x00000001415BDCE0
void sub_00000001415BDCE0(Object_1415BDCE0* pArg1, void* pArg2, unsigned char nArg3)
{
    if (sub_00000001415BE420(pArg1, (int*)pArg2))
    {
        void* pLocal1 = pArg2;
        void* pLocal2 = &pArg1->nC3AA8;
        void* pLocal4;
        void* pLocal3 = ((Object_1415BDCE0_1*)sub_00000001415C77A0(pLocal2, &pLocal4))->p00;
        void* pLocal5 = pLocal3;
        void* pLocal6 = &pArg1->nC3AA8;
        void* pLocal8;
        void* pLocal7 = ((Object_1415BDCE0_2*)sub_00000001415C51F0(pLocal6, &pLocal8))->p00;
        void* pLocal9 = pLocal7;
        void* pLocal10;
        sub_00000001415C0300((Object_1415C0300*)(&pLocal10), pLocal9, pLocal5, pLocal1);
        void* pLocal11 = &pArg1->nC3AA8;
        void* pLocal12;
        if (sub_00000001415C2E50(&pLocal10, sub_00000001415C77A0(pLocal11, &pLocal12)))
        {
            void* pLocal13 = &pArg1->nC3AA8;
            void* pLocal14 = pLocal10;
            void* pLocal15;
            sub_00000001415C96D0(pLocal13, &pLocal15, pLocal14);
        }
        if (sub_00000001415CB720(&pArg1->nC3AA8) >= (void*)10)
        {
            sub_00000001415CACF0(&pArg1->nC3AA8);
        }
        void* pLocal16 = &pArg1->nC3AA8;
        sub_00000001415CB090((Object_1415CB090*)pLocal16, pArg2);
    }
    else
    {
        void* pLocal17 = pArg2;
        void* pLocal18 = &pArg1->nC3A90;
        void* pLocal20;
        void* pLocal19 = ((Object_1415BDCE0_1*)sub_00000001415C77A0(pLocal18, &pLocal20))->p00;
        void* pLocal21 = pLocal19;
        void* pLocal22 = &pArg1->nC3A90;
        void* pLocal24;
        void* pLocal23 = ((Object_1415BDCE0_2*)sub_00000001415C51F0(pLocal22, &pLocal24))->p00;
        void* pLocal25 = pLocal23;
        void* pLocal26;
        sub_00000001415C0300((Object_1415C0300*)(&pLocal26), pLocal25, pLocal21, pLocal17);
        void* pLocal27 = &pArg1->nC3A90;
        void* pLocal28;
        if (sub_00000001415C2D10(&pLocal26, sub_00000001415C77A0(pLocal27, &pLocal28)))
        {
            if (sub_00000001415CB720(&pArg1->nC3A90) < (void*)20)
            {
                void* pLocal29 = &pArg1->nC3A90;
                sub_00000001415CAEE0((Object_1415CAEE0*)pLocal29, pArg2);
            }
            else
            {
                nArg3 = 0;
                Object_1415BDCE0_3 tLocal31;
                void* pLocal30 = &tLocal31;
                void* pLocal32 = sub_00000001404AAC00((Object_1404AAC00*)pLocal30);
                Object_1415BDCE0_4 tLocal34;
                void* pLocal33 = &tLocal34;
                void* pLocal35 = sub_00000001404AAC00((Object_1404AAC00*)pLocal33);
                Object_1415BDCE0_5 tLocal37;
                void* pLocal36 = &tLocal37;
                void* pLocal38 = sub_00000001404AAC00((Object_1404AAC00*)pLocal36);
                Object_1415BDCE0_6 tLocal40;
                void* pLocal39 = &tLocal40;
                void* pLocal41 = sub_00000001404AAC00((Object_1404AAC00*)pLocal39);
                Object_1415BDCE0_7 tLocal43;
                void* pLocal42 = &tLocal43;
                void* pLocal44 = sub_00000001404AAC70((Object_1404AAC70*)pLocal42, (Object_1404AAC70_1*)(&pArg1->nC3AC0));
                unsigned char nLocal46;
                void* pLocal45 = Allocator_143E5C680(&nLocal46);
                void* pLocal47 = StrGetStringByKey(Object_140384160((void*)"MaxChannelsWarning"));
                Object_1415BDCE0_8 tLocal48;
                String_143E5C680(&tLocal48, pLocal47, (unsigned long long)pLocal45);
                sub_00000001415BA7C0((Object_14055F7C0*)pArg1, &tLocal48, 37, 0, (int*)pLocal44, pLocal41, pLocal38, pLocal35, pLocal32, 0);
                FreeBuffer(*(Buffer*)(&tLocal48));
            }
        }
    }
    if (nArg3)
    {
        sub_00000001415C2CC0(&pArg1->nC3AC0, pArg2);
        pArg1->nC3AF0 = 0;
        sub_0000000143C635C0(pArg2);
        sub_00000001415BB510((Object_14055F7C0*)pArg1, 0);
        Object_1415BDCE0_10 tLocal49;
        UISystem::Broadcast(sub_0000000140355A80((Object_140355A80*)(&tLocal49), sub_000000014035B680_Arg((void*)"ChatChannelsMessage", (void*)19), sub_000000014035B680_Arg((void*)"ChannelChanged", (void*)14)));
        sub_0000000140356B90((Object_140356B90*)(&tLocal49));
    }
    sub_0000000140356AD0(pArg2);
}
