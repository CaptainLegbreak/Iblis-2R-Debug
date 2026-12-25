// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct LootFilterString;
struct Object_143CB9980;
struct Object_143CB9980_1;
struct Object_143CB9980_2;
struct Object_143CB9980_3;
struct Object_143CB9980_4;
struct Object_143CB9980_5;
struct Object_143CB9980_6;
struct Object_143CB9980_7;
struct Object_143CB9980_8;
struct Object_143CB9ED0;
struct Object_143CB9980_8
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_143CB9980_7
{
    void* _unk0x00[3];
};
struct Object_143CB9980_6
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_143CB9980_5
{
    void* _unk0x00[3];
};
struct Object_143CB9980_4
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_143CB9980_3
{
    void* _unk0x00[3];
};
struct Object_143CB9980_2
{
    void* _unk0x00[3];
};
struct Object_143CB9980_1
{
    void* _unk0x00[3];
};
struct Object_143CB9980
{
    void* _unk0x00[3];
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_143CB9ED0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                      // 0x40
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
bool sub_00000001404777B0(void*, void*);   // 0x00000001404777B0
void* sub_00000001404778F0(void*, void*);   // 0x00000001404778F0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140477B20(void*);   // 0x0000000140477B20
void* sub_000000014047E220(void*, void*);   // 0x000000014047E220
void* sub_000000014047EC10(void*, void*, void*);   // 0x000000014047EC10
void sub_0000000143CB9ED0(Object_143CB9ED0*, void*, LootFilterString*, void*);   // 0x0000000143CB9ED0
void* sub_0000000143CBACA0();   // 0x0000000143CBACA0
void* sub_0000000143CBE320(void*);   // 0x0000000143CBE320
bool sub_0000000143CC0050(void*, void*);   // 0x0000000143CC0050
void* sub_0000000143CC0220(void*, void*);   // 0x0000000143CC0220
void* sub_0000000143CC0640(void*);   // 0x0000000143CC0640
void sub_0000000143CC1AF0(void*, int, void*);   // 0x0000000143CC1AF0
void* sub_0000000143CC4B20(void*, void*);   // 0x0000000143CC4B20
void* sub_0000000143CC5450(void*, void*, void*);   // 0x0000000143CC5450

// 0x0000000143CB9980
void sub_0000000143CB9980(Object_143CB9ED0* pArg1, void* pArg2, LootFilterString* pArg3, void* pArg4)
{
    unsigned char nLocal1;
    void* pLocal2 = sub_0000000140335370(&nLocal1);
    void* pLocal3 = sub_0000000143CBACA0();
    Buffer tLocal4;
    sub_00000001403353E0(&tLocal4, (void const*)pLocal3, (unsigned long long)pLocal2);
    void* pLocal5 = &pArg1->n20;
    Object_143CB9980 tLocal6;
    void* pLocal7 = sub_000000014047EC10(pLocal5, &tLocal6, pArg2);
    void* pLocal8 = &pArg1->n20;
    Object_143CB9980_1 tLocal9;
    void* pLocal10 = sub_000000014047E220(pLocal8, &tLocal9);
    if (sub_00000001404777B0(pLocal7, pLocal10))
    {
        unsigned char nLocal11 = 0;
        LootFilterString* pLocal12;
        if (sub_00000001403975D0(pArg3))
        {
            void* pLocal13 = &pArg1->n20;
            pLocal12 = (LootFilterString*)sub_00000001404778F0(pLocal13, pArg2);
        }
        else
            pLocal12 = pArg3;
        LootFilterString* pLocal14 = pLocal12;
        LootFilterString* pLocal15 = pLocal14;
        void* pLocal16 = &pArg1->n40;
        Object_143CB9980_2 tLocal17;
        sub_0000000143CC5450(pLocal16, &tLocal17, pArg2);
        void* pLocal18 = &pArg1->n40;
        Object_143CB9980_3 tLocal19;
        if (sub_0000000143CC0050(&tLocal17, sub_0000000143CC4B20(pLocal18, &tLocal19)))
        {
            void* pLocal20 = &((Object_143CB9980_4*)sub_0000000143CC0640(&tLocal17))->n28;
            void* pLocal21 = sub_0000000143CC0220(pLocal20, &tLocal4);
            Object_143CB9980_5 tLocal22;
            sub_000000014047EC10(pLocal21, &tLocal22, pLocal15);
            void* pLocal23 = &((Object_143CB9980_6*)sub_0000000143CC0640(&tLocal17))->n28;
            void* pLocal24 = sub_0000000143CC0220(pLocal23, &tLocal4);
            Object_143CB9980_7 tLocal25;
            if (sub_00000001404777B0(&tLocal22, sub_000000014047E220(pLocal24, &tLocal25)))
                sub_0000000143CC1AF0(pArg4, 0, &((Object_143CB9980_8*)sub_0000000140477B20(&tLocal22))->n28);
            else
                nLocal11 = 1;
        }
        else
            nLocal11 = 1;
        if (nLocal11)
            sub_0000000143CB9ED0(pArg1, pArg2, pLocal15, sub_0000000143CBE320(pArg4));
    }
    else
    {
        Buffer tLocal26;
        InlineString16(&tLocal26);
        sub_0000000143CC1AF0(pArg4, 2, &tLocal26);
        FreeBuffer(tLocal26);
    }
    FreeBuffer(tLocal4);
}
