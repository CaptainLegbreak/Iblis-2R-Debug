// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384160;
struct Object_14514EA00;
struct Object_14514EA00_1;
struct Object_14514EA00_2;
struct Object_14514EA00_3;
struct Object_14514EA00
{
    void* _unk0x00[2];
};
struct Object_14514EA00_1
{
    void* _unk0x00[2];
};
struct Object_14514EA00_2
{
    void* _unk0x00[2];
};
struct Object_14514EA00_3
{
    unsigned char n00;                  // 0x00
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void* sub_0000000140396840(void*);   // 0x0000000140396840
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_00000001403C03E0_Result(void*, void*, void*);   // 0x00000001403BEC40
void sub_00000001414D6BB0(void*, void*);   // 0x00000001414D6BB0
void sub_0000000144FEBC80();   // 0x0000000144FEBC80
void sub_0000000145039870(void*, void*, int);   // 0x0000000145039870
void* sub_000000014514D4E0(void*, void*, void*);   // 0x000000014514D4E0

// 0x000000014514EA00
void sub_000000014514EA00(void* pArg1, void* pArg2, void* pArg3)
{
    if (!sub_00000001403975D0(pArg3))
    {
    }
    else
    {
        sub_0000000145039870((void*)"ASSERT(!token.empty())", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Base\\include\\blzExt\\string.h", 385);
        sub_0000000144FEBC80();
    }
    void* pLocal1 = 0;
    while (true)
    {
        Object_14514EA00 tLocal3;
        void* pLocal2 = &tLocal3;
        void* pLocal4 = sub_000000014514D4E0(pArg1, ((sub_00000001403C03E0_Pair*)pArg3)->Make(pLocal2), pLocal1);
        if (pLocal4 == (void*)-1)
        {
            Object_14514EA00_1 tLocal5;
            sub_00000001414D6BB0(pArg2, from_c_str((Object_140384160*)(&tLocal5), (void*)((long long)sub_0000000140396840(pArg1) + (long long)pLocal1)));
            return;
        }
        Object_14514EA00_2 tLocal6;
        sub_00000001414D6BB0(pArg2, sub_00000001403C03E0_Result(&tLocal6, (void*)((long long)sub_0000000140396840(pArg1) + (long long)pLocal1), &((Object_14514EA00_3*)((char*)pLocal4 - (char*)pLocal1))->n00));
        pLocal1 = (char*)pLocal4 + (long long)sub_000000014033EFC0(pArg3);
    }
}
