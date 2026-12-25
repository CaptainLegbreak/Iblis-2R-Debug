// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object;
struct Object_1404778F0;
struct Object_14488CE00;
struct Object_14488CE00
{
    char _unk0x00[0x150];
    unsigned char n150;                     // 0x150
};
struct Object
{
    void* _unk0x00[6];
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern void* g_0000000149CC6F08;   // 0x0000000149CC6F08
void* sub_00000001403352C0(void*);   // 0x00000001403352C0
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void sub_00000001403A6F00(void*);   // 0x00000001403A6F00
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_00000001404778F0(Object_1404778F0*, void*);   // 0x00000001404778F0
Object* sub_0000000140600F20(Object*);   // 0x0000000140600F20
void sub_00000001406436F0(void*, void*);   // 0x00000001406436F0
void* sub_0000000140645240(void*, void*);   // 0x0000000140645240
void* sub_00000001406BAC60(void*);   // 0x00000001406BAC60
void* sub_000000014376CC50(void*, void*, ...);   // 0x000000014376CC50
void sub_0000000143C74430(void*, void*);   // 0x0000000143C74430
void sub_000000014488CCC0(void*, void*);   // 0x000000014488CCC0
int sub_0000000144A4FDA0(void*, void*, void*, unsigned char);   // 0x0000000144A4FDA0

// 0x000000014488CE00
void* sub_000000014488CE00(Object_14488CE00* pArg1, void* pArg2, void* pArg3)
{
    Object tLocal1;
    sub_0000000140600F20(&tLocal1);
    Object_1404778F0* pLocal2 = (Object_1404778F0*)(&pArg1->n150);
    if (!sub_00000001403975D0(sub_00000001404778F0(pLocal2, pArg3)))
    {
        Object_1404778F0* pLocal3 = (Object_1404778F0*)(&pArg1->n150);
        sub_00000001406436F0(&tLocal1, sub_00000001404778F0(pLocal3, pArg3));
    }
    else
    {
        Buffer tLocal4;
        InlineString16(&tLocal4);
        Buffer tLocal5;
        unsigned char nLocal6;
        sub_00000001403353E0(&tLocal5, (void const*)"WEB_TOKEN", (unsigned long long)sub_0000000140335370(&nLocal6));
        void* pLocal7 = sub_000000014033DC20(pArg3);
        void* pLocal8 = g_0000000149CC6F08;
        Buffer tLocal9;
        int nLocal10 = sub_0000000144A4FDA0(sub_000000014376CC50(&tLocal9, (void*)"%s%s", pLocal8, pLocal7), &tLocal5, &tLocal4, 1);
        FreeBuffer(tLocal9);
        FreeBuffer(tLocal5);
        if (nLocal10 == 0)
        {
            sub_0000000143C74430(&tLocal1, sub_00000001403352C0(&tLocal4));
            void* pLocal11 = sub_00000001406BAC60(&tLocal1);
            Object_1404778F0* pLocal12 = (Object_1404778F0*)(&pArg1->n150);
            Erase(sub_00000001404778F0(pLocal12, pArg3), pLocal11);
            sub_000000014488CCC0(pArg1, pArg3);
        }
        FreeBuffer(tLocal4);
    }
    sub_0000000140645240(pArg2, &tLocal1);
    sub_00000001403A6F00(&tLocal1);
    return pArg2;
}
