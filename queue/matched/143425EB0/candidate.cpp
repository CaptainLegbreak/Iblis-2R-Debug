// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143422880;
struct Object_14347CA60;
struct Object_143425EB0;
struct Object_143425EB0_1;
struct Object_143425EB0_2;
struct Object_143425EB0_3;
struct Object_143425EB0_4;
struct Object_143425EB0
{
    int n00;                            // 0x00
};
struct Object_143425EB0_1
{
    long long _unk0x00[28];
};
struct Object_143425EB0_2
{
    char n00;                           // 0x00
};
struct Object_143425EB0_3
{
    void* _unk0x00[2];
};
struct Object_143425EB0_4
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x9C];
    unsigned char nA5;                  // 0xA5
};

extern char g_00000001481D8D0B[];   // 0x00000001481D8D0B
extern void* g_000000014B0799E8;   // 0x000000014B0799E8
void* sub_0000000143421A90(Object_143422880*, void*, void*, char*, void*);   // 0x0000000143421A90
void sub_0000000143421FE0(void*);   // 0x0000000143421FE0
void* sub_00000001434253A0(void*);   // 0x00000001434253A0
char sub_0000000143425570(int);   // 0x0000000143425570
void* sub_0000000143426040(void*, int, void*);   // 0x0000000143426040
// iblis: differs the result is used here
bool sub_0000000143426640();   // 0x0000000143426640
void* sub_0000000143426C80(void*, void*, void*);   // 0x0000000143426C80
char sub_0000000143426E50(int);   // 0x0000000143426E50
void* sub_000000014347B890(void*, void*, int, void*, void*);   // 0x000000014347B890
// iblis: differs the result is used here
void sub_000000014347CA60(Object_14347CA60*, void*, void*);   // 0x000000014347CA60

// 0x0000000143425EB0
void* sub_0000000143425EB0(void* pArg1, int nArg2, Object_143425EB0* pArg3)
{
    if (sub_0000000143425570(pArg3->n00))
    {
        return 0;
    }
    if ((char)sub_0000000143426640())
    {
        Object_143425EB0_1 tLocal2;
        sub_0000000143421A90((Object_143422880*)(&tLocal2), g_00000001481D8D0B, 0, 0, 0);
        Object_143425EB0_4* pLocal3 = (Object_143425EB0_4*)sub_000000014347B890(g_000000014B0799E8, pArg1, nArg2, &tLocal2, pArg3);
        if (sub_0000000143426E50(pArg3->n00) && pLocal3 && ((Object_143425EB0_2*)sub_00000001434253A0(&tLocal2))->n00)
        {
            Object_143425EB0_3 tLocal4;
            sub_0000000143426C80(&tLocal4, &pLocal3->nA5, &pLocal3->n08);
            void* pLocal5 = sub_00000001434253A0(&tLocal2);
            void* pLocal6 = sub_00000001434253A0(&tLocal2);
            sub_000000014347CA60((Object_14347CA60*)(&tLocal4), pLocal6, pLocal5);
        }
        void* pLocal1 = pLocal3;
        sub_0000000143421FE0(&tLocal2);
        return pLocal1;
    }
    else
    {
        return sub_0000000143426040(pArg1, nArg2, pArg3);
    }
}
