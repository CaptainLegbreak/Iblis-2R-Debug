// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144A60A90;
struct Object_144A60A90_1;
struct Object_144A60A90_2;
struct Object_144A60A90_3;
struct Object_144A60A90_4;
struct Object_144A60A90_5;
struct Object_144A60A90
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x4];
    int n08;                            // 0x08
    char _unk0x0C[0x124];
    unsigned char n130;                 // 0x130
};
struct Object_144A60A90_1
{
    void* _unk0x00[3];
};
struct Object_144A60A90_2
{
    long long _unk0x00[5];
};
struct Object_144A60A90_3
{
    int n00;                            // 0x00
};
struct Object_144A60A90_4
{
    void* _unk0x00[3];
};
struct Object_144A60A90_5
{
    long long _unk0x00[5];
};

extern char g_000000014905B542[];   // 0x000000014905B542
bool sub_0000000144A2A220(int, void*);   // 0x0000000144A2A220
void sub_0000000144A35540(void*);   // 0x0000000144A35540
void sub_0000000144A620C0(void*, void*);   // 0x0000000144A620C0
void sub_0000000144A63460(void*, void*);   // 0x0000000144A63460
void* sub_0000000144A65B30(void*, void*, void*, void*);   // 0x0000000144A65B30
void* sub_0000000144A69580(void*);   // 0x0000000144A69580
void sub_0000000144A69740(void*);   // 0x0000000144A69740
void* sub_0000000144A69A70(void*);   // 0x0000000144A69A70

// 0x0000000144A60A90
bool sub_0000000144A60A90(Object_144A60A90* pArg1)
{
    while (sub_0000000144A69A70(&pArg1->n130) > (void*)0)
    {
        Object_144A60A90_1 tLocal2;
        unsigned char nLocal6;
        void* pLocal1;
        void* pLocal3;
        void* pLocal4;
        Object_144A60A90_2 tLocal5;
        while ((pLocal1 = &tLocal2, pLocal3 = pArg1, pLocal4 = (void*)sub_0000000144A620C0, sub_0000000144A63460(&tLocal5, sub_0000000144A65B30(pLocal1, &pLocal4, &pLocal3, g_000000014905B542)), nLocal6 = (unsigned char)sub_0000000144A2A220(((Object_144A60A90_3*)sub_0000000144A69580(&pArg1->n130))->n00, &tLocal5), sub_0000000144A35540(&tLocal5), nLocal6))
        {
        }
        sub_0000000144A69740(&pArg1->n130);
    }
    if (!pArg1->n08)
    {
        return false;
    }
    unsigned char nLocal7 = 1;
    unsigned int nLocal8 = 0;
    while (nLocal7 && (++nLocal8, nLocal8 <= pArg1->n00))
    {
        Object_144A60A90_4 tLocal10;
        void* pLocal9 = &tLocal10;
        void* pLocal11 = pArg1;
        void* pLocal12 = (void*)sub_0000000144A620C0;
        Object_144A60A90_5 tLocal13;
        sub_0000000144A63460(&tLocal13, sub_0000000144A65B30(pLocal9, &pLocal12, &pLocal11, g_000000014905B542));
        nLocal7 = (unsigned char)sub_0000000144A2A220(pArg1->n08, &tLocal13);
        sub_0000000144A35540(&tLocal13);
    }
    return *(bool*)&nLocal7;
}
