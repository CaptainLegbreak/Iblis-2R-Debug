// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct FJSONUtils;
struct Object_140354060;
struct Object_140355D20;
struct Object_14035E5A0;
struct Object_1403DC950;
struct Object_142B3D6E0;
struct Object_143007540;
struct Object_143007540_1;
struct Object_143007540_2;
struct Object_143007540_3;
struct Object_143007540_4;
struct Object_143007540_5;
struct Object_143007540_6;
struct Object_143007540_7;
struct Object_143007540_8;
struct Object_143007540_9;
struct Object_143007540_10;
struct Object_143007540_11;
struct Object_143007540_12;
struct Object_143007540_13;
struct Object_143007540_14;
struct Object_143007540_15;
struct Object_143007540
{
    long long _unk0x00[12];
};
struct Object_143007540_1
{
    void* p00;                          // 0x00
};
struct Object_143007540_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_143007540_3
{
    char _unk0x00[0xD0];
    unsigned char nD0;                  // 0xD0
    char _unk0xD1[0x8FF];
    unsigned char n9D0;                 // 0x9D0
    char _unk0x9D1[0x27];
    unsigned char n9F8;                 // 0x9F8
};
struct Object_143007540_4
{
    unsigned int n00;                   // 0x00
};
struct Object_143007540_5
{
    char _unk0x00[0xD0];
    unsigned char nD0;                  // 0xD0
    char _unk0xD1[0x4F];
};
struct Object_143007540_6
{
    void* p00;                          // 0x00
};
struct Object_143007540_7
{
    unsigned char n00;                  // 0x00
};
struct Object_143007540_8
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x5F];
};
struct Object_143007540_9
{
    void* p00;                          // 0x00
};
struct Object_143007540_10
{
    void* _unk0x00[5];
};
struct Object_143007540_12
{
    long long _unk0x00[12];
};
struct Object_143007540_11
{
    Object_143007540_12 a00[3];
};
struct Object_143007540_13
{
    void* _unk0x00[5];
};
struct Object_143007540_14
{
    long long _unk0x00[5];
};
struct Object_143007540_15
{
    void* _unk0x00[2];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000140344000(void*, void*);   // 0x0000000140344000
void* sub_0000000140354060(Object_140354060*, void*, void*, void*);   // 0x0000000140354060
void sub_0000000140355D20(Object_140355D20*);   // 0x0000000140355D20
bool sub_0000000140357020(void**, void*);   // 0x0000000140357020
void* sub_00000001403574B0(void*);   // 0x00000001403574B0
void* FindMember(void*, void*, void*);   // 0x000000014035CEF0
bool sub_000000014035E5A0(Object_14035E5A0*);   // 0x000000014035E5A0
void* MemberEnd(void*, void*);   // 0x000000014035E790
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* Erase(void*, void*);   // 0x00000001403BFE60
void sub_00000001403D4C20(void*);   // 0x00000001403D4C20
void* sub_00000001403DBB70(Object_1403DC950*, void*);   // 0x00000001403DBB70
bool sub_00000001403DC950(Object_1403DC950*);   // 0x00000001403DC950
int sub_00000001403DFD20(void*);   // 0x00000001403DFD20
void sub_0000000141035170(void*);   // 0x0000000141035170
void* sub_0000000141037060(void*, void*, void*);   // 0x0000000141037060
void* sub_00000001410370F0(void*, void*);   // 0x00000001410370F0
void* sub_00000001410371E0(void*, void*);   // 0x00000001410371E0
void* Object_14108FAF0(void*, void*);   // 0x000000014108FAF0
bool sub_000000014144B640(void*, void*, void*, int);   // 0x000000014144B640
void Populate(void*, void*, void*);   // 0x0000000141702A00
bool LoadDocument(FJSONUtils*, void*, void*, void*);   // 0x00000001419C9420
void* sub_0000000142B3D6E0(Object_142B3D6E0*);   // 0x0000000142B3D6E0
void* sub_0000000142BB6B50(void*, void*);   // 0x0000000142BB6B50
void* sub_0000000142C5D660(void*);   // 0x0000000142C5D660
void* sub_0000000142CA5780(void*, int);   // 0x0000000142CA5780
void sub_00000001430086A0(void*, void*, void*, int);   // 0x00000001430086A0
int sub_0000000143008920(void*);   // 0x0000000143008920
int sub_0000000143008930(void*);   // 0x0000000143008930
void* sub_00000001430089B0(void*, void*, void*, void*);   // 0x00000001430089B0
void* sub_0000000143008C20(void*, void*);   // 0x0000000143008C20

// 0x0000000143007540
unsigned char sub_0000000143007540(void* pArg1, void* pArg2, Object_143007540_3* pArg3)
{
    Object_143007540 tLocal1;
    sub_0000000140354060((Object_140354060*)(&tLocal1), 0, (void*)1024, 0);
    if (!LoadDocument((FJSONUtils*)(&tLocal1), pArg1, pArg2, (void*)"unknown file") || !sub_000000014035E5A0((Object_14035E5A0*)(&tLocal1)))
    {
        unsigned char nLocal2 = 0;
        sub_0000000140355D20((Object_140355D20*)(&tLocal1));
        return (unsigned char)nLocal2;
    }
    void* pLocal3 = &tLocal1;
    void* pLocal4;
    sub_00000001410370F0(pLocal3, &pLocal4);
    void* pLocal5;
    sub_0000000141037060(&pLocal4, &pLocal5, (void*)"entries");
    void* pLocal6;
    if (sub_0000000140357020(&pLocal5, ((Object_143007540_1*)sub_00000001410371E0(&pLocal4, &pLocal6))->p00) && sub_00000001403DC950((Object_1403DC950*)(&((Object_143007540_2*)sub_00000001403574B0(&pLocal5))->n10)))
    {
        void* pLocal7 = &((Object_143007540_2*)sub_00000001403574B0(&pLocal5))->n10;
        void* pLocal8;
        sub_00000001403DBB70((Object_1403DC950*)pLocal7, &pLocal8);
        unsigned int nLocal9 = 0;
        int nLocal11;
        int nLocal10;
        for (; (nLocal10 = sub_0000000143008930(&pArg3->nD0), nLocal11 = sub_00000001403DFD20(&pLocal8), nLocal9 < ((Object_143007540_4*)sub_0000000140344000(&nLocal11, &nLocal10))->n00); ++nLocal9)
        {
            Object_143007540_7* pLocal12 = (Object_143007540_7*)(&((Object_143007540_5*)pArg3)[nLocal9].nD0);
            void* pLocal13 = sub_0000000142CA5780(&pLocal8, nLocal9);
            void* pLocal14;
            FindMember(pLocal13, &pLocal14, (void*)"transforms");
            void* pLocal15 = sub_0000000142CA5780(&pLocal8, nLocal9);
            void* pLocal16;
            if (sub_0000000140357020(&pLocal14, ((Object_143007540_6*)MemberEnd(pLocal15, &pLocal16))->p00) && sub_00000001403DC950((Object_1403DC950*)(&((Object_143007540_2*)sub_00000001403574B0(&pLocal14))->n10)))
            {
                void* pLocal17 = &((Object_143007540_2*)sub_00000001403574B0(&pLocal14))->n10;
                void* pLocal18;
                sub_00000001403DBB70((Object_1403DC950*)pLocal17, &pLocal18);
                unsigned int nLocal19 = 0;
                int nLocal20;
                int nLocal21;
                for (; (nLocal20 = sub_0000000143008920(&pLocal12->n00), nLocal21 = sub_00000001403DFD20(&pLocal18), nLocal19 < ((Object_143007540_4*)sub_0000000140344000(&nLocal21, &nLocal20))->n00); ++nLocal19)
                {
                    void* pLocal22 = &((Object_143007540_8*)pLocal12)[nLocal19].n00;
                    void* pLocal23 = sub_0000000142CA5780(&pLocal18, nLocal19);
                    void* pLocal24;
                    sub_00000001410370F0(pLocal23, &pLocal24);
                    void* pLocal26;
                    void* pLocal25 = &pLocal26;
                    void* pLocal27 = Object_14108FAF0(pLocal25, &pLocal24);
                    void* pLocal29;
                    void* pLocal28 = ((Object_143007540_9*)sub_0000000142C5D660(&pLocal29))->p00;
                    void* pLocal30 = pLocal28;
                    Object_143007540_10 tLocal32;
                    void* pLocal31 = &tLocal32;
                    void* pLocal33 = sub_0000000142BB6B50(pLocal31, pLocal22);
                    Populate(pLocal33, pLocal30, pLocal27);
                    sub_0000000141035170(&pLocal24);
                }
                sub_00000001403D4C20(&pLocal18);
            }
        }
        sub_00000001403D4C20(&pLocal8);
    }
    void* pLocal34;
    sub_0000000141037060(&pLocal4, &pLocal34, (void*)"customColorShiftEntries");
    void* pLocal35;
    if (sub_0000000140357020(&pLocal34, ((Object_143007540_1*)sub_00000001410371E0(&pLocal4, &pLocal35))->p00) && sub_00000001403DC950((Object_1403DC950*)(&((Object_143007540_2*)sub_00000001403574B0(&pLocal34))->n10)))
    {
        void* pLocal36 = &((Object_143007540_2*)sub_00000001403574B0(&pLocal34))->n10;
        void* pLocal37;
        sub_00000001403DBB70((Object_1403DC950*)pLocal36, &pLocal37);
        unsigned int nLocal38 = 0;
        int nLocal39;
        int nLocal40;
        for (; (nLocal39 = sub_0000000143008930(&pArg3->nD0), nLocal40 = sub_00000001403DFD20(&pLocal37), nLocal38 < ((Object_143007540_4*)sub_0000000140344000(&nLocal40, &nLocal39))->n00); ++nLocal38)
        {
            void* pLocal41 = sub_0000000142CA5780(&pLocal37, nLocal38);
            void* pLocal42;
            sub_00000001410370F0(pLocal41, &pLocal42);
            void* pLocal43;
            sub_0000000141037060(&pLocal42, &pLocal43, (void*)"entry");
            void* pLocal44;
            if (sub_0000000140357020(&pLocal43, ((Object_143007540_1*)sub_00000001410371E0(&pLocal42, &pLocal44))->p00) && !sub_00000001403DC950((Object_1403DC950*)(&((Object_143007540_2*)sub_00000001403574B0(&pLocal43))->n10)))
            {
                int nLocal45 = 0;
                sub_000000014144B640(&pLocal42, (void*)"colorShiftIndex", &nLocal45, 0);
                Object_143007540_11 tLocal46;
                sub_0000000142B3D6E0((Object_142B3D6E0*)(&tLocal46));
                void* pLocal47 = &((Object_143007540_2*)sub_00000001403574B0(&pLocal43))->n10;
                void* pLocal48;
                sub_00000001410370F0(pLocal47, &pLocal48);
                void* pLocal49;
                sub_0000000141037060(&pLocal48, &pLocal49, (void*)"transforms");
                void* pLocal50;
                if (sub_0000000140357020(&pLocal49, ((Object_143007540_1*)sub_00000001410371E0(&pLocal48, &pLocal50))->p00) && sub_00000001403DC950((Object_1403DC950*)(&((Object_143007540_2*)sub_00000001403574B0(&pLocal49))->n10)))
                {
                    void* pLocal51 = &((Object_143007540_2*)sub_00000001403574B0(&pLocal49))->n10;
                    void* pLocal52;
                    sub_00000001403DBB70((Object_1403DC950*)pLocal51, &pLocal52);
                    unsigned int nLocal53 = 0;
                    int nLocal55;
                    int nLocal54;
                    for (; (nLocal54 = sub_0000000143008920(&tLocal46), nLocal55 = sub_00000001403DFD20(&pLocal52), nLocal53 < ((Object_143007540_4*)sub_0000000140344000(&nLocal55, &nLocal54))->n00); ++nLocal53)
                    {
                        void* pLocal56 = &tLocal46.a00[nLocal53];
                        void* pLocal57 = sub_0000000142CA5780(&pLocal52, nLocal53);
                        void* pLocal58;
                        sub_00000001410370F0(pLocal57, &pLocal58);
                        void* pLocal60;
                        void* pLocal59 = &pLocal60;
                        void* pLocal61 = Object_14108FAF0(pLocal59, &pLocal58);
                        void* pLocal63;
                        void* pLocal62 = ((Object_143007540_9*)sub_0000000142C5D660(&pLocal63))->p00;
                        void* pLocal64 = pLocal62;
                        Object_143007540_13 tLocal66;
                        void* pLocal65 = &tLocal66;
                        void* pLocal67 = sub_0000000142BB6B50(pLocal65, pLocal56);
                        Populate(pLocal67, pLocal64, pLocal61);
                        sub_0000000141035170(&pLocal58);
                    }
                    sub_00000001403D4C20(&pLocal52);
                }
                Object_143007540_14 tLocal68;
                InlineString16(&tLocal68);
                sub_00000001430086A0(&pLocal42, (void*)"name", &tLocal68, 0);
                if (!sub_00000001403975D0(&tLocal68))
                {
                    void* pLocal69 = &pArg3->n9F8;
                    Erase(sub_0000000143008C20(pLocal69, &nLocal45), &tLocal68);
                }
                void* pLocal70 = &pArg3->n9D0;
                Object_143007540_15 tLocal71;
                sub_00000001430089B0(pLocal70, &tLocal71, &nLocal45, &tLocal46);
                FreeBuffer(*(Buffer*)(&tLocal68));
                sub_0000000141035170(&pLocal48);
            }
            sub_0000000141035170(&pLocal42);
        }
        sub_00000001403D4C20(&pLocal37);
    }
    unsigned char nLocal72 = 1;
    sub_0000000141035170(&pLocal4);
    sub_0000000140355D20((Object_140355D20*)(&tLocal1));
    return (unsigned char)nLocal72;
}
