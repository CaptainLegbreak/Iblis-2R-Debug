// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct D2DataTablesStrc;
struct LootFilterString;
struct Object_140691BF0;
struct Object_140865E30;
struct Object_140868330;
struct Object_140869130;
struct Object_140864E90;
struct Object_140864E90_1;
struct Object_140864E90_2;
struct Object_140864E90_3;
struct Object_140864E90_4;
struct Object_140864E90_5;
struct Object_140864E90_6;
struct Object_140864E90
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x47];
    int n78;                            // 0x78
    char _unk0x7C[0x4];
    Object_140864E90_3* p80;            // 0x80
    unsigned char n88;                  // 0x88
    char _unk0x89[0xF];
    void* p98;                          // 0x98
    char _unk0xA0[0x2];
    unsigned char nA2;                  // 0xA2
    unsigned char nA3;                  // 0xA3
    char _unk0xA4[0x4];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0x27];
    unsigned char nD0;                  // 0xD0
};
struct Object_140864E90_1
{
    char _unk0x00[0x1388];
    unsigned char n1388;                // 0x1388
};
struct Object_140864E90_2
{
    char _unk0x00[0x2];
    unsigned short n02;                 // 0x02
};
struct Object_140864E90_3
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    char _unk0x10[0x120];
    long long a130[1];
};
struct Object_140864E90_4
{
    long long _unk0x00[5];
};
struct Object_140864E90_5
{
    short n00;                          // 0x00
};
struct alignas(8) Object_140864E90_6
{
    void* _unk0x00[23];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033D8E0(void*, void*);   // 0x000000014033D8E0
void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_0000000140396240(void*);   // 0x0000000140396240
void* sub_00000001403C2910(void*, void*);   // 0x00000001403C2910
void* sub_000000014065DE80(void*);   // 0x000000014065DE80
void* sub_00000001406806E0();   // 0x00000001406806E0
void* sub_0000000140691BF0(Object_140691BF0*, void*, unsigned char);   // 0x0000000140691BF0
void sub_0000000140865E30(Object_140865E30*);   // 0x0000000140865E30
void sub_0000000140866510(void*);   // 0x0000000140866510
void* sub_0000000140867770(void*, void*);   // 0x0000000140867770
void* sub_0000000140868330(Object_140868330*, void*);   // 0x0000000140868330
bool sub_0000000140868790(void*);   // 0x0000000140868790
void* sub_0000000140869130(Object_140869130*, void*);   // 0x0000000140869130
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550

// 0x0000000140864E90
void sub_0000000140864E90(Object_140864E90* pArg1, Object_140864E90_2* pArg2)
{
    sub_0000000140865E30((Object_140865E30*)pArg1);
    Object_140864E90_1* pLocal1 = (Object_140864E90_1*)DataTablesGetInstance(pArg1->nD0);
    pArg1->p80 = sub_0000000140868790(&pLocal1->n1388) ? 0 : (Object_140864E90_3*)pArg2;
    if (pArg1->p80)
    {
        pArg1->n88 = 1;
        sub_0000000140867770(&pArg1->n00, pArg2);
        sub_0000000140387B90((LootFilterString*)(&pArg1->n08), sub_0000000140F44550(pArg2->n02));
        pArg1->nA2 = 1;
        pArg1->nA3 = 1;
        pArg1->n78 = 1;
        sub_0000000140387B90((LootFilterString*)(&pArg1->n30), sub_0000000140F44550(pArg2->n02));
        unsigned char nLocal2 = 0;
        for (; nLocal2 < pArg1->p80->n0C; ++nLocal2)
        {
            if (pArg1->p80->a130[(unsigned int)nLocal2])
            {
                Object_140864E90_5* pLocal3 = (Object_140864E90_5*)pArg1->p80->a130[(unsigned int)nLocal2];
                Object_140864E90_4 tLocal4;
                InlineString16(&tLocal4);
                sub_000000014033DA40(&tLocal4, (void*)"%d", pLocal3->n00);
                if (sub_000000014033EFC0(&tLocal4) < (void*)2)
                {
                    sub_0000000140691BF0((Object_140691BF0*)(&tLocal4), sub_0000000140396240(&tLocal4), 48);
                    sub_0000000140691BF0((Object_140691BF0*)(&tLocal4), sub_0000000140396240(&tLocal4), 48);
                }
                else
                {
                    if (sub_000000014033EFC0(&tLocal4) < (void*)3)
                    {
                        sub_0000000140691BF0((Object_140691BF0*)(&tLocal4), sub_0000000140396240(&tLocal4), 48);
                    }
                }
                void* pLocal5 = &pArg1->nA8;
                sub_00000001403C2910(pLocal5, &tLocal4);
                void* pLocal6 = &pArg1->nA8;
                sub_000000014033D8E0(pLocal6, (void*)",");
                FreeBuffer(*(Buffer*)(&tLocal4));
            }
        }
        if (pArg1->p80->n0C > 0)
        {
            sub_0000000140866510(pArg1);
            void* pLocal7 = sub_000000014065DE80(sub_00000001406806E0());
            Object_140864E90_6 tLocal9;
            void* pLocal8 = &tLocal9;
            void* pLocal10 = sub_0000000140868330((Object_140868330*)pArg1, pLocal8);
            pArg1->p98 = sub_0000000140869130((Object_140869130*)pLocal7, pLocal10);
            return;
        }
        sub_0000000140865E30((Object_140865E30*)pArg1);
    }
}
