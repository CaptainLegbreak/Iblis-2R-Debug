// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct LootFilterString;
struct Object_14169F850;
struct Object_14169F8A0;
struct Object_143FE9020;
struct Object_143FE2920;
struct Object_143FE2920_1;
struct Object_143FE2920_2;
struct Object_143FE2920_3;
struct Object_143FE2920_4;
struct Object_143FE2920_5;
struct Object_143FE2920_6;
struct Object_143FE2920_7;
struct Object_143FE2920_8;
struct Object_143FE2920
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
    char _unk0x0A[0x2];
    unsigned char n0C;                  // 0x0C
};
struct Object_143FE2920_1
{
    void* _unk0x00[5];
};
struct Object_143FE2920_2
{
    void* p00;                          // 0x00
};
struct Object_143FE2920_3
{
};
struct Object_143FE2920_4
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x5F];
    unsigned char n90;                  // 0x90
};
struct Object_143FE2920_5
{
    void* _unk0x00[5];
};
struct Object_143FE2920_6
{
    void* _unk0x00[5];
};
struct Object_143FE2920_7
{
    long long _unk0x00[5];
};
struct Object_143FE2920_8
{
    char _unk0x00[0x388];
    void* p388;                         // 0x388
};

extern unsigned char g_00000001489DD513;   // 0x00000001489DD513
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336690();   // 0x0000000140336690
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
bool sub_0000000140481490();   // 0x0000000140481490
void* sub_00000001406A3DB0(void*);   // 0x00000001406A3DB0
void* sub_000000014169D6C0(void*, void*);   // 0x000000014169D6C0
void* sub_000000014169F850(Object_14169F850*, void*);   // 0x000000014169F850
int sub_000000014169F8A0(Object_14169F8A0*);   // 0x000000014169F8A0
void sub_0000000143FE3EA0(void*, unsigned char*, unsigned char*);   // 0x0000000143FE3EA0
void sub_0000000143FE40D0(void*, void*);   // 0x0000000143FE40D0
void sub_0000000143FE86C0(void*, unsigned char);   // 0x0000000143FE86C0
void sub_0000000143FE9020(void*, Object_143FE9020*, unsigned char);   // 0x0000000143FE9020

// 0x0000000143FE2920
void sub_0000000143FE2920(Object_143FE2920_8* pArg1, Object_143FE2920* pArg2)
{
    pArg2->n08 = 0;
    pArg2->n09 = 0;
    pArg2->p00 = (void*)1;
    sub_0000000143FE86C0(&pArg2->n0C, g_00000001489DD513);
    void* pLocal1 = sub_000000014169D6C0(pArg1, (void*)"TypeDropdown");
    if (pLocal1)
    {
        Object_143FE2920_1 tLocal2;
        sub_0000000143FE3EA0(sub_000000014169F850((Object_14169F850*)pLocal1, &tLocal2), &pArg2->n08, &pArg2->n09);
        FreeBuffer(*(Buffer*)(&tLocal2));
    }
    Object_143FE2920_2 tLocal3;
    tLocal3.p00 = sub_000000014169D6C0(pArg1, (void*)"ClassGardenDropdown");
    void* pLocal4 = sub_000000014169D6C0(pArg1, (void*)"ClassExpansionDropdown");
    void* pLocal5 = sub_000000014169D6C0(pArg1, (void*)"ClassClassicDropdown");
    Object_143FE2920_3 tLocal6 = {};
    switch (pArg2->n08)
    {
    case 1:
        if (pLocal5)
        {
            sub_0000000143FE9020(&tLocal6, (Object_143FE9020*)pLocal5, 1);
        }
        if (pLocal4)
        {
            sub_0000000143FE9020(&tLocal6, (Object_143FE9020*)pLocal4, 0);
        }
        if (tLocal3.p00)
        {
            sub_0000000143FE9020(&tLocal6, (Object_143FE9020*)tLocal3.p00, 0);
        }
        if (pLocal5)
        {
            if (pLocal1)
            {
                if (sub_0000000140336690() || sub_0000000140481490())
                {
                    sub_0000000140387B90((LootFilterString*)(&((Object_143FE2920_4*)sub_00000001406A3DB0(pLocal1))->n30), (void*)"ClassClassicDropdown");
                }
                else
                {
                    sub_0000000140387B90((LootFilterString*)(&((Object_143FE2920_4*)sub_00000001406A3DB0(pLocal1))->n90), (void*)"ClassClassicDropdown");
                }
            }
            Object_143FE2920_5 tLocal7;
            sub_0000000143FE40D0(sub_000000014169F850((Object_14169F850*)pLocal5, &tLocal7), &pArg2->n0C);
            FreeBuffer(*(Buffer*)(&tLocal7));
        }
        break;
    case 2:
        if (pLocal5)
        {
            sub_0000000143FE9020(&tLocal6, (Object_143FE9020*)pLocal5, 0);
        }
        if (pLocal4)
        {
            sub_0000000143FE9020(&tLocal6, (Object_143FE9020*)pLocal4, 1);
        }
        if (tLocal3.p00)
        {
            sub_0000000143FE9020(&tLocal6, (Object_143FE9020*)tLocal3.p00, 0);
        }
        if (pLocal4)
        {
            if (pLocal1)
            {
                if (sub_0000000140336690() || sub_0000000140481490())
                {
                    sub_0000000140387B90((LootFilterString*)(&((Object_143FE2920_4*)sub_00000001406A3DB0(pLocal1))->n30), (void*)"ClassExpansionDropdown");
                }
                else
                {
                    sub_0000000140387B90((LootFilterString*)(&((Object_143FE2920_4*)sub_00000001406A3DB0(pLocal1))->n90), (void*)"ClassExpansionDropdown");
                }
            }
            Object_143FE2920_6 tLocal8;
            sub_0000000143FE40D0(sub_000000014169F850((Object_14169F850*)pLocal4, &tLocal8), &pArg2->n0C);
            FreeBuffer(*(Buffer*)(&tLocal8));
        }
        break;
    case 3:
        if (pLocal5)
        {
            sub_0000000143FE9020(&tLocal6, (Object_143FE9020*)pLocal5, 0);
        }
        if (pLocal4)
        {
            sub_0000000143FE9020(&tLocal6, (Object_143FE9020*)pLocal4, 0);
        }
        if (tLocal3.p00)
        {
            sub_0000000143FE9020(&tLocal6, (Object_143FE9020*)tLocal3.p00, 1);
        }
        if (tLocal3.p00)
        {
            if (pLocal1)
            {
                if (sub_0000000140336690() || sub_0000000140481490())
                {
                    sub_0000000140387B90((LootFilterString*)(&((Object_143FE2920_4*)sub_00000001406A3DB0(pLocal1))->n30), (void*)"ClassGardenDropdown");
                }
                else
                {
                    sub_0000000140387B90((LootFilterString*)(&((Object_143FE2920_4*)sub_00000001406A3DB0(pLocal1))->n90), (void*)"ClassGardenDropdown");
                }
            }
            Object_143FE2920_7 tLocal9;
            sub_0000000143FE40D0(sub_000000014169F850((Object_14169F850*)tLocal3.p00, &tLocal9), &pArg2->n0C);
            FreeBuffer(*(Buffer*)(&tLocal9));
        }
    }
    void* pLocal10 = sub_000000014169D6C0(pArg1, (void*)"SeasonDropdown");
    if (pLocal10)
    {
        pArg2->p00 = (char*)pArg1->p388 - (long long)sub_000000014169F8A0((Object_14169F8A0*)pLocal10);
    }
}
