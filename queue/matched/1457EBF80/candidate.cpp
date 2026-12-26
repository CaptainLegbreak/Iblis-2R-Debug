// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14579B320_1;
struct Object_1457EB9F0_1;
struct Object_1457EBF80;
struct Object_1457EBF80_1;
struct Object_1457EBF80_2;
struct Stream_14579BC00;
struct Object_1457EBF80_4;
struct Object_1457EBF80_5;
struct Object_1457EBF80_6;
struct Object_1457EBF80_7;
struct Object_1457EBF80_8;
struct Object_1457EBF80_9;
struct Object_1457EBF80_10;
struct Object_1457EBF80_11;
struct Object_1457EBF80_12;
struct Object_1457EBF80_13;
struct Object_1457EBF80_14;
struct Object_1457EBF80_15;
struct Object_1457EBF80_16;
struct Object_1457EBF80_17;
struct Object_1457EBF80
{
    long long _unk0x00[7];
};
struct Object_1457EBF80_1
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x6];
    double f08;                         // 0x08
};
struct Object_1457EBF80_2
{
    void* _unk0x00[3];
};
struct Stream_14579BC00
{
    Stream_14579BC00(int, int);   // 0x000000014579BC00
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x9F];
};
struct Object_1457EBF80_4
{
    void* _unk0x00[7];
};
struct Object_1457EBF80_5
{
    long long _unk0x00[7];
};
struct Object_1457EBF80_6
{
    void* _unk0x00[7];
};
struct Object_1457EBF80_7
{
    long long _unk0x00[7];
};
struct Object_1457EBF80_8
{
    long long _unk0x00[7];
};
struct Object_1457EBF80_9
{
    long long _unk0x00[7];
};
struct Object_1457EBF80_10
{
    long long _unk0x00[7];
};
struct Object_1457EBF80_11
{
    long long _unk0x00[7];
};
struct Object_1457EBF80_12
{
    long long _unk0x00[7];
};
struct Object_1457EBF80_13
{
    long long _unk0x00[7];
};
struct Object_1457EBF80_14
{
    long long _unk0x00[7];
};
struct Object_1457EBF80_15
{
    long long _unk0x00[7];
};
struct Object_1457EBF80_16
{
    long long _unk0x00[7];
};
struct Object_1457EBF80_17
{
    long long _unk0x00[7];
};

struct Temp_14337E900
{
    Temp_14337E900(void*, void*);   // 0x000000014337AD40
    // iblis: differs a constructor
    ~Temp_14337E900();   // 0x000000014337E900
    alignas(8) char aData[56];
};
struct Part_140335510
{
    Part_140335510(void*, void*);   // 0x00000001403353E0
    // iblis: differs a constructor
    Part_140335510(double, void*);   // 0x00000001403353E0
    // iblis: differs a constructor
    alignas(8) char aData[40];
};
struct Held_140335510
{
    ~Held_140335510();   // 0x0000000140335510
    Part_140335510 tPart;
};
Temp_14337E900 Made_1457E2ED0(void*);   // 0x00000001457E2ED0
// iblis: differs a constructor
extern char g_00000001494AC23C[];   // 0x00000001494AC23C
extern char g_00000001494AC26C[];   // 0x00000001494AC26C
extern char g_00000001494AC27C[];   // 0x00000001494AC27C
extern char g_00000001494AC294[];   // 0x00000001494AC294
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* sub_000000014337AD30(void*);   // 0x000000014337AD30
void* Part_14337E900(void*, void*, void*);   // 0x000000014337AD40
void sub_000000014337E900(void*);   // 0x000000014337E900
void* sub_000000014376D730(void*, void*);   // 0x000000014376D730
void* sub_000000014376D780(void*);   // 0x000000014376D780
void* sub_0000000143770070(void*, int);   // 0x0000000143770070
void* sub_0000000143770140(void*, int);   // 0x0000000143770140
void* sub_0000000143770210(void*, void*);   // 0x0000000143770210
void* sub_00000001437703B0(void*, int);   // 0x00000001437703B0
void* sub_0000000143770480(void*, void*);   // 0x0000000143770480
void* sub_0000000143770550(void*, float);   // 0x0000000143770550
void* sub_0000000143770630(void*, double);   // 0x0000000143770630
void* sub_00000001451FC420(void*, void*);   // 0x00000001451FC420
void sub_00000001451FC460(void*, void*);   // 0x00000001451FC460
void* sub_00000001453651B0(void*, void*);   // 0x00000001453651B0
void sub_000000014579B1B0(void*, void*);   // 0x000000014579B1B0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void* sub_000000014579B320(void*, Object_14579B320_1*, Object_14579B320_1*, void*, void*);   // 0x000000014579B320
void* sub_000000014579BA00(void*, void*);   // 0x000000014579BA00
void sub_000000014579BF50(void*);   // 0x000000014579BF50
void sub_000000014579C450(void*);   // 0x000000014579C450
void* sub_000000014579CF80(void*);   // 0x000000014579CF80
bool sub_000000014579D090(void*);   // 0x000000014579D090
void* sub_000000014579D110(void*);   // 0x000000014579D110
void sub_000000014579D150(void*, void*);   // 0x000000014579D150
void* sub_00000001457EB9F0(void*, Object_1457EB9F0_1*);   // 0x00000001457EB9F0

struct HeadB1 { char c[0x10]; };
struct TailB1 { int n; };
struct BothB1 : HeadB1, TailB1 {};

// 0x00000001457EBF80
void* sub_00000001457EBF80(void* pArg1, Object_1457EBF80_1* pArg2)
{
    Object_1457EBF80 tLocal1;
    sub_000000014376D780(&tLocal1);
    if (pArg2->n00 & 0x2000)
    {
        Object_1457EBF80_2 tLocal2;
        sub_00000001457EB9F0(&tLocal2, (Object_1457EB9F0_1*)pArg2);
        void* pLocal3 = &tLocal2;
        Stream_14579BC00 tLocal4(24, 1);
        sub_00000001453651B0((char*)&tLocal4 + 16, (void*)"{");
        if (!sub_000000014579D090(pLocal3))
        {
            Object_1457EBF80_4 tLocal6;
            void* pLocal5 = &tLocal6;
            Object_1457EBF80_5 tLocal7;
            unsigned char nLocal8;
            Part_14337E900(&tLocal7, (void*)",", sub_000000014337AD30(&nLocal8));
            void* pLocal9 = sub_000000014579BA00(pLocal5, &tLocal7);
            Object_1457EBF80_6 tLocal11;
            void* pLocal10 = &tLocal11;
            void* pLocal12 = sub_000000014376D780(pLocal10);
            void* pLocal13 = sub_000000014579D110(pLocal3);
            void* pLocal14 = sub_000000014579CF80(pLocal3);
            Object_1457EBF80_7 tLocal15;
            sub_000000014579B1B0((&(TailB1&)*(BothB1*)&tLocal4), sub_000000014579B320(&tLocal15, (Object_14579B320_1*)pLocal14, (Object_14579B320_1*)pLocal13, pLocal12, pLocal9));
            sub_000000014337E900(&tLocal15);
            sub_000000014337E900(&tLocal7);
        }
        sub_00000001453651B0((char*)&tLocal4 + 16, (void*)"}");
        sub_000000014579D150(&tLocal4, pArg1);
        sub_000000014579C450(&tLocal4);
        sub_000000014579BF50(&tLocal2);
        sub_000000014337E900(&tLocal1);
        return pArg1;
    }
    switch ((int)pArg2->n00)
    {
    case 1:
        sub_00000001451FC460(&tLocal1, g_00000001494AC23C);
        break;
    case 8:
        sub_00000001451FC460(&tLocal1, !*(void**)&pArg2->f08 ? (void*)g_00000001494AC26C : (void*)(*(void**)&pArg2->f08));
        break;
    case 31:
        sub_00000001451FC460(&tLocal1, !*(void**)&pArg2->f08 ? (void*)g_00000001494AC27C : (void*)(*(void**)&pArg2->f08));
        break;
    case 30:
        unsigned char nLocal17;
        unsigned char nLocal16;
        sub_00000001451FC420(&tLocal1, (void*)&(const Temp_14337E900&)(!*(void**)&pArg2->f08 ? Temp_14337E900(g_00000001494AC294, sub_000000014337AD30(&nLocal16)) : Made_1457E2ED0((void*)&(const Held_140335510&)Held_140335510{ Part_140335510(*(void**)&pArg2->f08, Allocator_143E5C680(&nLocal17)) })));
        break;
    case 16:
        Object_1457EBF80_8 tLocal18;
        sub_00000001451FC420(&tLocal1, sub_0000000143770070(&tLocal18, (char)(*(unsigned char*)((char*)pArg2 + 8))));
        sub_000000014337E900(&tLocal18);
        break;
    case 17:
        Object_1457EBF80_9 tLocal19;
        sub_00000001451FC420(&tLocal1, sub_0000000143770070(&tLocal19, *(unsigned char*)((char*)pArg2 + 8)));
        sub_000000014337E900(&tLocal19);
        break;
    case 2:
        Object_1457EBF80_10 tLocal20;
        sub_00000001451FC420(&tLocal1, sub_0000000143770070(&tLocal20, (short)(*(unsigned short*)((char*)pArg2 + 8))));
        sub_000000014337E900(&tLocal20);
        break;
    case 18:
        Object_1457EBF80_11 tLocal21;
        sub_00000001451FC420(&tLocal1, sub_0000000143770070(&tLocal21, *(unsigned short*)((char*)pArg2 + 8)));
        sub_000000014337E900(&tLocal21);
        break;
    case 3:
        Object_1457EBF80_12 tLocal22;
        sub_00000001451FC420(&tLocal1, sub_0000000143770140(&tLocal22, *(int*)((char*)pArg2 + 8)));
        sub_000000014337E900(&tLocal22);
        break;
    case 19:
        Object_1457EBF80_13 tLocal23;
        sub_00000001451FC420(&tLocal1, sub_00000001437703B0(&tLocal23, *(int*)((char*)pArg2 + 8)));
        sub_000000014337E900(&tLocal23);
        break;
    case 20:
        Object_1457EBF80_14 tLocal24;
        sub_00000001451FC420(&tLocal1, sub_0000000143770210(&tLocal24, *(void**)&pArg2->f08));
        sub_000000014337E900(&tLocal24);
        break;
    case 21:
        Object_1457EBF80_15 tLocal25;
        sub_00000001451FC420(&tLocal1, sub_0000000143770480(&tLocal25, *(void**)&pArg2->f08));
        sub_000000014337E900(&tLocal25);
        break;
    case 4:
        Object_1457EBF80_16 tLocal26;
        sub_00000001451FC420(&tLocal1, sub_0000000143770550(&tLocal26, *(float*)((char*)pArg2 + 8)));
        sub_000000014337E900(&tLocal26);
        break;
    case 5:
        Object_1457EBF80_17 tLocal27;
        sub_00000001451FC420(&tLocal1, sub_0000000143770630(&tLocal27, pArg2->f08));
        sub_000000014337E900(&tLocal27);
        break;
    case 11:
        sub_00000001451FC460(&tLocal1, (short)(*(unsigned short*)((char*)pArg2 + 8)) ? (void*)"T" : (void*)"F");
        break;
    default:
        sub_00000001451FC460(&tLocal1, (void*)"(");
    }
    sub_000000014376D730(pArg1, &tLocal1);
    sub_000000014337E900(&tLocal1);
    return pArg1;
}
