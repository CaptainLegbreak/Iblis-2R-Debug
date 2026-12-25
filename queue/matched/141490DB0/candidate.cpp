// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct FJSONUtils;
struct Object_140354060;
struct Object_140355D20;
struct Object_14147DF10;
struct Object_141490DB0;
struct Object_141490DB0_1;
struct Object_141490DB0_2;
struct Object_141490DB0_3;
struct Object_141490DB0_4;
struct Object_141490DB0_5;
struct Object_141490DB0_6;
struct Object_141491580_1;
struct Object_141490DB0_6
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_141490DB0_5
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_141490DB0_4
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_141490DB0_3
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_141490DB0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_141490DB0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_141490DB0
{
    char _unk0x00;
};
struct Object_140354060
{
    char _unk0x00[0x60];
};

extern char g_000000014AAD6130[];   // 0x000000014AAD6130
extern char g_000000014AAD6250[];   // 0x000000014AAD6250
extern char g_000000014AAD6370[];   // 0x000000014AAD6370
extern char g_000000014AAD64D0[];   // 0x000000014AAD64D0
extern char g_000000014AAD64F0[];   // 0x000000014AAD64F0
extern char g_000000014AAD7390[];   // 0x000000014AAD7390
extern char g_000000014AAD8230[];   // 0x000000014AAD8230
void* sub_0000000140354060(Object_140354060*, void*, void*, void*);   // 0x0000000140354060
void* sub_00000001403541B0(void**, void**);   // 0x00000001403541B0
void sub_0000000140355D20(Object_140355D20*);   // 0x0000000140355D20
bool sub_0000000140357020(void**, void*);   // 0x0000000140357020
void* sub_00000001403574B0(void*);   // 0x00000001403574B0
void* FindMember(void*, void*, void*);   // 0x000000014035CEF0
void* View(void*, void*);   // 0x000000014035E6F0
void* sub_000000014049A420(void*);   // 0x000000014049A420
void* sub_000000014049AB90(void*);   // 0x000000014049AB90
void* sub_000000014054A7C0(void*);   // 0x000000014054A7C0
void* sub_00000001410370F0(void*, void*);   // 0x00000001410370F0
bool sub_000000014143B0F0(void*, void*, void*, int);   // 0x000000014143B0F0
void sub_000000014143FF20(void*);   // 0x000000014143FF20
void sub_000000014147DF10(Object_14147DF10*, void*);   // 0x000000014147DF10
void sub_0000000141491580(void*, void*, Object_141491580_1*);   // 0x0000000141491580
bool LoadDocument(FJSONUtils*, void*, void*, void*);   // 0x00000001419C9420

// 0x0000000141490DB0
void sub_0000000141490DB0(void** pArg1, void* pArg2, int nArg3)
{
    Object_140354060 tLocal1;
    sub_0000000140354060(&tLocal1, nullptr, (void*)0x400, nullptr);
    void* pLocal2 = *pArg1;
    void* pLocal3 = sub_000000014054A7C0(sub_000000014049A420(pArg2));
    void* pLocal4 = sub_000000014049AB90(sub_000000014049A420(pArg2));
    if (LoadDocument((FJSONUtils*)(&tLocal1), pLocal4, pLocal3, pLocal2))
    {
        Object_140354060* pLocal5 = &tLocal1;
        Object_141490DB0 tLocal6 = {};
        Object_141490DB0* pLocal7 = &tLocal6;
        void* pLocal8;
        FindMember(pLocal5, &pLocal8, (void*)"attackAttemptVfxBlood");
        void* pLocal9;
        void* pLocal10 = &pLocal9;
        void* pLocal11;
        if (sub_0000000140357020(&pLocal8, *(void**)sub_00000001403541B0((void**)pLocal10, (void**)View(&tLocal1, &pLocal11))))
        {
            void* pLocal12;
            void* pLocal13 = &pLocal12;
            void* pLocal14 = &((Object_141490DB0_1*)sub_00000001403574B0(&pLocal8))->n10;
            sub_000000014147DF10((Object_14147DF10*)g_000000014AAD6250, sub_00000001410370F0(pLocal14, pLocal13));
        }
        void* pLocal15;
        FindMember(pLocal5, &pLocal15, (void*)"attackSuccessVfxBlood");
        void* pLocal16;
        void* pLocal17 = &pLocal16;
        void* pLocal18;
        if (sub_0000000140357020(&pLocal15, *(void**)sub_00000001403541B0((void**)pLocal17, (void**)View(&tLocal1, &pLocal18))))
        {
            void* pLocal19;
            void* pLocal20 = &pLocal19;
            void* pLocal21 = &((Object_141490DB0_2*)sub_00000001403574B0(&pLocal15))->n10;
            sub_000000014147DF10((Object_14147DF10*)g_000000014AAD6370, sub_00000001410370F0(pLocal21, pLocal20));
        }
        void* pLocal22;
        FindMember(pLocal5, &pLocal22, (void*)"attackFailVfxBlood");
        void* pLocal23;
        void* pLocal24 = &pLocal23;
        void* pLocal25;
        if (sub_0000000140357020(&pLocal22, *(void**)sub_00000001403541B0((void**)pLocal24, (void**)View(&tLocal1, &pLocal25))))
        {
            void* pLocal26;
            void* pLocal27 = &pLocal26;
            void* pLocal28 = &((Object_141490DB0_3*)sub_00000001403574B0(&pLocal22))->n10;
            sub_0000000141491580(pLocal7, sub_00000001410370F0(pLocal28, pLocal27), (Object_141491580_1*)g_000000014AAD64F0);
        }
        void* pLocal29;
        FindMember(pLocal5, &pLocal29, (void*)"attackAttemptVfxNoBlood");
        void* pLocal30;
        void* pLocal31 = &pLocal30;
        void* pLocal32;
        if (sub_0000000140357020(&pLocal29, *(void**)sub_00000001403541B0((void**)pLocal31, (void**)View(&tLocal1, &pLocal32))))
        {
            void* pLocal33;
            void* pLocal34 = &pLocal33;
            void* pLocal35 = &((Object_141490DB0_4*)sub_00000001403574B0(&pLocal29))->n10;
            sub_000000014147DF10((Object_14147DF10*)g_000000014AAD6130, sub_00000001410370F0(pLocal35, pLocal34));
        }
        void* pLocal36;
        FindMember(pLocal5, &pLocal36, (void*)"attackSuccessVfxNoBlood");
        void* pLocal37;
        void* pLocal38 = &pLocal37;
        void* pLocal39;
        if (sub_0000000140357020(&pLocal36, *(void**)sub_00000001403541B0((void**)pLocal38, (void**)View(&tLocal1, &pLocal39))))
        {
            void* pLocal40;
            void* pLocal41 = &pLocal40;
            void* pLocal42 = &((Object_141490DB0_5*)sub_00000001403574B0(&pLocal36))->n10;
            sub_000000014147DF10((Object_14147DF10*)g_000000014AAD8230, sub_00000001410370F0(pLocal42, pLocal41));
        }
        void* pLocal43;
        FindMember(pLocal5, &pLocal43, (void*)"attackFailVfxNoBlood");
        void* pLocal44;
        void* pLocal45 = &pLocal44;
        void* pLocal46;
        if (sub_0000000140357020(&pLocal43, *(void**)sub_00000001403541B0((void**)pLocal45, (void**)View(&tLocal1, &pLocal46))))
        {
            void* pLocal47;
            void* pLocal48 = &pLocal47;
            void* pLocal49 = &((Object_141490DB0_6*)sub_00000001403574B0(&pLocal43))->n10;
            sub_0000000141491580(pLocal7, sub_00000001410370F0(pLocal49, pLocal48), (Object_141491580_1*)g_000000014AAD7390);
        }
        sub_000000014143FF20(g_000000014AAD64D0);
        sub_000000014143B0F0(pLocal5, (void*)"defaultVfxBones", g_000000014AAD64D0, 0);
    }
    sub_0000000140355D20((Object_140355D20*)(&tLocal1));
}
