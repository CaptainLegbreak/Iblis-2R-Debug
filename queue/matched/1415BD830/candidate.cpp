// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14055F7C0;
struct Object_1415BD830;
struct Object_1415BD830_1;
struct Object_1415BD830_2;
struct Object_1415BD830_3;
struct Object_1415BD830_4;
struct Object_1415BD830_5;
struct Object_1415BD830_6;
struct Object_1415BD830_7;
struct Object_1415BD830_7
{
    char _unk0x00[0x30];
};
struct Object_1415BD830_6
{
    char _unk0x00[0x10];
};
struct Object_1415BD830_5
{
    char _unk0x00[0x10];
};
struct Object_1415BD830_4
{
    char _unk0x00[0x10];
};
struct Object_1415BD830_3
{
    char _unk0x00[0x10];
};
struct Object_1415BD830_2
{
    char _unk0x00[0x10];
};
struct Object_1415BD830_1
{
    char _unk0x00[0x10];
};
struct Object_1415BD830
{
    char _unk0x00[0x220];
};

extern char g_0000000145FA3957[];   // 0x0000000145FA3957
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_000000014033D8E0(void*, void*);   // 0x000000014033D8E0
void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140363840(void*);   // 0x0000000140363840
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
float sub_0000000140386350(void*);   // 0x0000000140386350
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_00000001404AAC70(void*, void*);   // 0x00000001404AAC70
void* sub_000000014055F7C0(Object_14055F7C0*);   // 0x000000014055F7C0
void* sub_0000000140600FA0(void*, void*);   // 0x0000000140600FA0
void* sub_0000000140F44630(void*);   // 0x0000000140F44630
void* sub_0000000140FAFD00(void*, void*, void*);   // 0x0000000140FAFD00
void sub_00000001415BA7C0(void*, void*, int, unsigned char, void*, void*, void*, void*, void*, unsigned char);   // 0x00000001415BA7C0
void* sub_00000001415BE300(void*, void*, void*, int);   // 0x00000001415BE300
void* sub_00000001415BE390(void*, void*, int);   // 0x00000001415BE390
bool sub_00000001415BE470(void*);   // 0x00000001415BE470
void* sub_00000001415C2CC0(void*, void*);   // 0x00000001415C2CC0

// 0x00000001415BD830
void sub_00000001415BD830(Object_14055F7C0* pArg1, int* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8, unsigned char nArg9)
{
    if (sub_0000000140363840(pArg4) > nullptr && sub_00000001415BE470(pArg4))
    {
        sub_00000001415BE390(pArg1, pArg4, 256);
        sub_00000001415BE390(pArg1, pArg3, 112);
        Object_1415BD830 tLocal1;
        unsigned char nLocal2;
        sub_0000000140FAFD00(&tLocal1, g_0000000145FA3957, sub_0000000140335370(&nLocal2));
        unsigned char nLocal3 = 1;
        int nLocal4 = 4;
        int nLocal5 = 0;
        unsigned char nLocal6 = 0;
        switch (*pArg2)
        {
        case 1:
        case 2:
        case 3:
        case 4:
            nLocal4 = 4;
            nLocal5 = 0;
            break;
        case 6:
            nLocal4 = 32;
            nLocal5 = 32;
            nLocal3 = 0;
            if (!sub_00000001403975D0(pArg3))
            {
                void* pLocal7 = sub_000000014033DC20(pArg4);
                void* pLocal8 = sub_000000014033DC20(pArg3);
                Object_1415BD830_1 tLocal9;
                Object_1415BD830_1* pLocal10 = &tLocal9;
                void* pLocal11 = sub_0000000140F44630(sub_0000000140384160(pLocal10, (void*)"chatmsg1"));
                sub_000000014033DA40(&tLocal1, pLocal11, pLocal8, pLocal7);
            }
            else
            {
                void* pLocal12 = sub_000000014033DC20(pArg4);
                Object_1415BD830_2 tLocal13;
                Object_1415BD830_2* pLocal14 = &tLocal13;
                void* pLocal15 = sub_0000000140F44630(sub_0000000140384160(pLocal14, (void*)"strwhisperworked"));
                sub_000000014033DA40(&tLocal1, pLocal15, pLocal12);
            }
            break;
        case 7:
            nLocal4 = 31;
            nLocal5 = 31;
            break;
        case 8:
            nLocal4 = 37;
            nLocal5 = 37;
            break;
        case 9:
            nLocal4 = 30;
            nLocal5 = 30;
            nLocal3 = 0;
            break;
        case 10:
            nLocal4 = 37;
            nLocal5 = 37;
            nLocal3 = 0;
            sub_00000001415C2CC0(pArg2, sub_000000014055F7C0(pArg1));
            nLocal6 = 1;
        }
        if (nArg9)
            nLocal5 = 5;
        if (nLocal3)
        {
            sub_00000001415BE300(pArg1, &tLocal1, pArg3, nLocal4);
            sub_000000014033D8E0(&tLocal1, (void*)": ");
        }
        sub_00000001415BE300(pArg1, &tLocal1, pArg4, nLocal5);
        Object_1415BD830_3 tLocal16;
        Object_1415BD830_3* pLocal17 = &tLocal16;
        void* pLocal18 = sub_0000000140600FA0(pLocal17, pArg8);
        Object_1415BD830_4 tLocal19;
        Object_1415BD830_4* pLocal20 = &tLocal19;
        void* pLocal21 = sub_0000000140600FA0(pLocal20, pArg7);
        Object_1415BD830_5 tLocal22;
        Object_1415BD830_5* pLocal23 = &tLocal22;
        void* pLocal24 = sub_0000000140600FA0(pLocal23, pArg6);
        Object_1415BD830_6 tLocal25;
        Object_1415BD830_6* pLocal26 = &tLocal25;
        void* pLocal27 = sub_0000000140600FA0(pLocal26, pArg5);
        Object_1415BD830_7 tLocal28;
        Object_1415BD830_7* pLocal29 = &tLocal28;
        void* pLocal30 = sub_00000001404AAC70(pLocal29, pArg2);
        sub_00000001415BA7C0(pArg1, &tLocal1, 0, 0, pLocal30, pLocal27, pLocal24, pLocal21, pLocal18, nLocal6);
        sub_0000000140386350(&tLocal1);
    }
}
