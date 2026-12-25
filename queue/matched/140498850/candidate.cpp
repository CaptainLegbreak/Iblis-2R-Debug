// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct IAllocator_415AEB00;
struct Object_14049A650;
struct Object_14049A650_2;
struct Object_140498850;
struct Object_140498850_1;
struct Object_140498850_2;
struct Object_140498850_3;
struct Object_140498850_4;
struct Object_140498850_5;
struct Object_140498850_6;
struct Object_140498850_7;
struct Object_140498850
{
    void* _unk0x00[2];
};
struct Object_140498850_1
{
    unsigned char n00;                  // 0x00
};
struct Object_140498850_2
{
    void* _unk0x00[2];
};
struct Object_140498850_3
{
    char _unk0x00[0x1008];
    void* p1008;                        // 0x1008
};
struct Object_140498850_4
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_140498850_5
{
    Object_140498850_4* p00;            // 0x00
};
struct Object_140498850_6
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_140498850_7
{
    Object_140498850_6* p00;            // 0x00
};

extern char g_0000000149D5BAB0[];   // 0x0000000149D5BAB0
extern Object_14049A650_2* g_0000000149D5BAB8;   // 0x0000000149D5BAB8
extern char g_0000000149D5BAC0[];   // 0x0000000149D5BAC0
extern Object_14049A650* g_0000000149D5BB60;   // 0x0000000149D5BB60
extern unsigned char* g_0000000149D5D970;   // 0x0000000149D5D970
int DataTablesGetMonsterCount(unsigned char);   // 0x00000001403A8560
void* sub_00000001403AAC50(void*, void*);   // 0x00000001403AAC50
void sub_00000001403AAEF0(void*);   // 0x00000001403AAEF0
bool sub_000000014049A040(void*, void*, unsigned char);   // 0x000000014049A040
void sub_000000014049AB20(void*, void*);   // 0x000000014049AB20
void sub_000000014049AC60(void*);   // 0x000000014049AC60
void sub_000000014049ACD0(void*);   // 0x000000014049ACD0
IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960
void sub_000000014378FC10();   // 0x000000014378FC10

// 0x0000000140498850
void sub_0000000140498850(unsigned char nArg1)
{
    Object_140498850 tLocal1;
    sub_00000001403AAC50(&tLocal1, g_0000000149D5BAB0);
    Object_140498850_1 tLocal3 = {};
    unsigned char nLocal2;
    void* pLocal4;
    void* pLocal5;
    while ((nLocal2 = tLocal3.n00, pLocal4 = &((Object_140498850_2*)g_0000000149D5BAB8)[DataTablesGetMonsterCount(nArg1)], pLocal5 = g_0000000149D5BAB8, sub_000000014049A040(pLocal5, pLocal4, nLocal2)))
    {
        sub_000000014049ACD0(&tLocal1);
        sub_000000014378FC10();
        sub_000000014049AC60(&tLocal1);
    }
    while (g_0000000149D5BB60)
    {
        void* pLocal6 = ((Object_140498850_3*)g_0000000149D5BB60)->p1008;
        sub_000000014049AB20(g_0000000149D5BAC0, g_0000000149D5BB60);
        g_0000000149D5BB60 = (Object_14049A650*)pLocal6;
    }
    if (g_0000000149D5BAB8)
    {
        Object_140498850_5* pLocal7 = (Object_140498850_5*)FOG_GetAllocator();
        void* pLocal8 = pLocal7->p00->p20;
        void* pLocal9 = g_0000000149D5BAB8;
        ((void (*)(void*, void*))pLocal8)(pLocal7, pLocal9);
        g_0000000149D5BAB8 = 0;
    }
    if (g_0000000149D5D970)
    {
        Object_140498850_7* pLocal10 = (Object_140498850_7*)FOG_GetAllocator();
        void* pLocal11 = pLocal10->p00->p20;
        void* pLocal12 = g_0000000149D5D970;
        ((void (*)(void*, void*))pLocal11)(pLocal10, pLocal12);
        g_0000000149D5D970 = 0;
    }
    sub_00000001403AAEF0(&tLocal1);
}
