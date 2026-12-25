// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct LootFilterString;
struct Object_140865D40;
struct Object_140865D80;
struct Object_14087C870;
struct Object_14087C960;
struct Object_14087CA50;
struct Object_1408F1F50;
struct Object_14087C500;
struct Object_14087C500_1;
struct Object_14087C500_2;
struct Object_14087C500_3;
struct Object_14087C500
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x2F];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x11F];
    int n160;                           // 0x160
};
struct Object_14087C500_1
{
    void* p00;                          // 0x00
};
struct Object_14087C500_2
{
    long long _unk0x00[5];
};
struct Object_14087C500_3
{
    long long _unk0x00[5];
};

struct Temp_140335510
{
    ~Temp_140335510();   // 0x0000000140335510
    alignas(8) char aData[40];
};
struct Maker_1408F1F50
{
    Temp_140335510 Make();   // 0x00000001408F1F50
    // iblis: differs a constructor
};
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void sub_00000001403965F0(void*);   // 0x00000001403965F0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
bool sub_0000000140865D40(Object_140865D40*);   // 0x0000000140865D40
bool sub_0000000140865D80(Object_140865D80*);   // 0x0000000140865D80
void sub_000000014087C870(Object_14087C870*);   // 0x000000014087C870
void sub_000000014087C960(Object_14087C960*);   // 0x000000014087C960
void sub_000000014087CA50(Object_14087CA50*);   // 0x000000014087CA50
void* sub_00000001408800A0(void*, void*);   // 0x00000001408800A0
void* sub_0000000140880100(void*, void*);   // 0x0000000140880100
void* sub_00000001408F1F50(Object_1408F1F50*, void*);   // 0x00000001408F1F50

// 0x000000014087C500
void sub_000000014087C500(Object_14087C500* pArg1)
{
    if (pArg1->p08)
    {
        sub_00000001403965F0(&pArg1->n10);
        if (sub_0000000140865D40((Object_140865D40*)pArg1->p08))
        {
            sub_000000014087C960((Object_14087C960*)pArg1);
        }
        else
        {
            if (sub_0000000140865D80((Object_140865D80*)pArg1->p08))
            {
                sub_000000014087CA50((Object_14087CA50*)pArg1);
            }
            else
            {
                sub_000000014087C870((Object_14087C870*)pArg1);
            }
        }
        if (pArg1->n160 > 1)
        {
            void* pLocal1 = &pArg1->n10;
            sub_000000014033DA40(pLocal1, (void*)",num=%i", pArg1->n160);
        }
        void* pLocal2 = 0;
        int nLocal3 = 0;
        for (; nLocal3 < 3; ++nLocal3)
        {
            void* pLocal4 = &pArg1->n40;
            void* pLocal5 = sub_0000000140880100(pLocal4, (void*)1);
            pLocal2 = ((Object_14087C500_1*)sub_00000001408800A0(pLocal5, (void*)(long long)nLocal3))->p00;
            if (pLocal2 && !sub_00000001403975D0((void*)&(const Temp_140335510&)((Maker_1408F1F50*)pLocal2)->Make()))
            {
                void* pLocal6 = &pArg1->n10;
                Object_14087C500_2 tLocal7;
                sub_000000014033DA40(pLocal6, (void*)",%s", c_str(sub_00000001408F1F50((Object_1408F1F50*)pLocal2, &tLocal7)));
                FreeBuffer(*(Buffer*)(&tLocal7));
            }
        }
        int nLocal8 = 0;
        for (; nLocal8 < 3; ++nLocal8)
        {
            void* pLocal9 = &pArg1->n40;
            void* pLocal10 = sub_0000000140880100(pLocal9, (void*)2);
            pLocal2 = ((Object_14087C500_1*)sub_00000001408800A0(pLocal10, (void*)(long long)nLocal8))->p00;
            if (pLocal2 && !sub_00000001403975D0((void*)&(const Temp_140335510&)((Maker_1408F1F50*)pLocal2)->Make()))
            {
                void* pLocal11 = &pArg1->n10;
                Object_14087C500_3 tLocal12;
                sub_000000014033DA40(pLocal11, (void*)",%s", c_str(sub_00000001408F1F50((Object_1408F1F50*)pLocal2, &tLocal12)));
                FreeBuffer(*(Buffer*)(&tLocal12));
            }
        }
        return;
    }
    sub_0000000140387B90((LootFilterString*)(&pArg1->n10), (void*)"No Item Selected");
}
