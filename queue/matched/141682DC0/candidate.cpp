// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140505310;
struct Object_141682B00;
struct Object_141682DC0;
struct Object_141682DC0_1;
struct Object_141682DC0_2;
struct Object_141682DC0_3;
struct sub_000000014033A950_Object;
struct Object_141682DC0_3
{
    void* _unk0x00[4];
};
struct Object_141682DC0_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x17];
    int n40;                                // 0x40
    int n44;                                // 0x44
    int n48;                                // 0x48
};
struct Object_141682DC0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};
struct Object_141682DC0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_141682DC0_1* p08;                // 0x08
};
struct Object_140505310
{
    void* operator=(void*);   // 0x0000000140505310
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_0000000140383E30(void*);   // 0x0000000140383E30
void sub_00000001403871B0(void*);   // 0x00000001403871B0
void* sub_000000014039A0F0(void*);   // 0x000000014039A0F0
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_0000000140486430(void*);   // 0x0000000140486430
bool sub_0000000140509210(void*);   // 0x0000000140509210
void* sub_0000000141681720(void*, void*, void*, void*, void*);   // 0x0000000141681720
// iblis: differs the function keeps 4 parameters
void* sub_0000000141682160(void*);   // 0x0000000141682160
void* sub_0000000141682B00(Object_141682B00*, void*);   // 0x0000000141682B00
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143B92960(void*, int, void*, void*, void*, int);   // 0x0000000143B92960
void sub_0000000143B934E0(void*);   // 0x0000000143B934E0

// 0x0000000141682DC0
void sub_0000000141682DC0(Object_141682DC0* pArg1, void* pArg2, void* pArg3)
{
    if (sub_0000000140509210(pArg3))
    {
        LogWrite((char const*)"Presence Icons", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\PresenceIcons.cpp", 29, (char const*)"Did not find an icon for %u", pArg1->n00);
        sub_00000001403871B0(pArg3);
        return;
    }
    int nLocal1 = (int)sub_000000014039A0F0(pArg3);
    void* pLocal2 = sub_0000000140486430(pArg3);
    int nLocal3;
    int nLocal4;
    int nLocal5;
    long long nLocal6 = (long long)sub_0000000143B92960(pLocal2, nLocal1, &nLocal5, &nLocal4, &nLocal3, 0);
    if (nLocal6 != 0 && nLocal5 > 0 && nLocal4 > 0)
    {
        void* pLocal7;
        sub_0000000140339D20(&pLocal7, &pArg1->p08->n00);
        Object_141682B00* pLocal8 = (Object_141682B00*)(&pArg1->p08->n08);
        Object_141682DC0_2* pLocal9 = (Object_141682DC0_2*)sub_0000000141682B00(pLocal8, &pArg1->n00);
        Erase(&pLocal9->n00, sub_0000000141682160(pArg2));
        unsigned char nLocal10;
        void* pLocal11 = sub_0000000140383E30(&nLocal10);
        long long nLocal12 = nLocal6 + (long long)(nLocal5 * nLocal4 * nLocal3);
        Object_141682DC0_3 tLocal13;
        ((Object_140505310*)(&pLocal9->n28))->operator=(sub_0000000141681720(&tLocal13, (void*)nLocal6, (void*)nLocal12, pLocal11, nullptr));
        sub_00000001403871B0(&tLocal13);
        pLocal9->n40 = nLocal5;
        pLocal9->n44 = nLocal4;
        pLocal9->n48 = nLocal3;
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal7));
    }
    else
        LogWrite((char const*)"Presence Icons", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\PresenceIcons.cpp", 49, (char const*)"PNG icon decoding error %u", pArg1->n00);
    sub_0000000143B934E0((void*)nLocal6);
    sub_00000001403871B0(pArg3);
}
