// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140357790_1;
struct Object_140348A60;
struct Object_140348A60
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    void* _unk0x48[1];
};

void* sub_0000000140348800();   // 0x0000000140348800
void* sub_0000000140348860();   // 0x0000000140348860
void* sub_00000001403575C0(void*, void*);   // 0x00000001403575C0
void* sub_0000000140357670(void*, void*);   // 0x0000000140357670
void* sub_00000001403576C0(void*, void*);   // 0x00000001403576C0
void* sub_0000000140357740(void*, void*);   // 0x0000000140357740
void* sub_0000000140357790(Object_140357790_1*, int);   // 0x0000000140357790
void* sub_0000000140FFD0A0();   // 0x0000000140FFD0A0

// 0x0000000140348A60
void* sub_0000000140348A60(void* pArg1)
{
    Object_140348A60 tLocal1;
    tLocal1.p18 = sub_0000000140FFD0A0();
    tLocal1.p00 = sub_0000000140348800();
    tLocal1.p10 = sub_0000000140348860();
    tLocal1.p20 = sub_0000000140357670(&tLocal1.p18, &tLocal1.p10);
    tLocal1.p30 = sub_0000000140357790((Object_140357790_1*)(&tLocal1.p20), 2);
    *(int*)((char*)&tLocal1 + 8) = 0;
    *(int*)((char*)&tLocal1 + 12) = 0;
    if (*(int*)((char*)&tLocal1 + 0) && *(int*)((char*)&tLocal1 + 4))
    {
        tLocal1.p28 = sub_00000001403575C0(&pArg1, &tLocal1.p10);
        tLocal1.p38 = sub_0000000140357740(&tLocal1.p28, &tLocal1);
        tLocal1.p40 = sub_00000001403576C0(&tLocal1.p38, &tLocal1.p30);
        tLocal1.p08 = tLocal1.p40;
    }
    return tLocal1.p08;
}
