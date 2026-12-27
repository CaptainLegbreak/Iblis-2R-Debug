// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14033A3B0;
struct Object_14370A6D0;
struct Object_14370A6D0_1;
struct Object_14370A6D0_2;
struct Object_14370A6D0_3;
struct Object_14370A6D0_4;
struct Object_14370A6D0_5;
struct Object_14370A6D0_6;
struct Object_14370A6D0
{
    void* _unk0x00[2];
};
struct Object_14370A6D0_1
{
    long long _unk0x00[6];
};
struct Object_14370A6D0_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x23];
    void* p28;                          // 0x28
};
struct Object_14370A6D0_3
{
    void* _unk0x00[2];
};
struct Object_14370A6D0_4
{
    char _unk0x00[0x8004D];
    unsigned char n8004D;               // 0x8004D
    char _unk0x8004E[0x80047];
    unsigned char n100095;
    char _unk0x100096[0x6];
    int n10009C;
};
struct Object_14370A6D0_5
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0x13];
};
struct Object_14370A6D0_6
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char _unk0x02;
    unsigned char n03;                  // 0x03
};

extern char g_000000014824B7E0[];   // 0x000000014824B7E0
extern char g_000000014B085FD0[];   // 0x000000014B085FD0
extern char g_000000014B0860C0[];   // 0x000000014B0860C0
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000140419150(void*, void*);   // 0x0000000140419150
void* bcToSeconds(void*);   // 0x000000014041FFC0
void* sub_00000001436F0730();   // 0x00000001436F0730
// iblis: differs the result is used here
unsigned char sub_0000000143703370(int);   // 0x0000000143703370
unsigned char sub_0000000143708D30(void*, int, int);   // 0x0000000143708D30
bool sub_0000000143708E90(void*, char);   // 0x0000000143708E90
unsigned char sub_0000000143709040(void*, int, char*);   // 0x0000000143709040
bool sub_0000000143709550(void*, int);   // 0x0000000143709550
void* sub_00000001437095E0();   // 0x00000001437095E0
int sub_000000014370B2B0(void*);   // 0x000000014370B2B0
bool sub_000000014370B3D0(void*, void*);   // 0x000000014370B3D0
void* sub_000000014370B420(void*);   // 0x000000014370B420
void* sub_000000014370B440(void*);   // 0x000000014370B440
void* sub_000000014370B630(void*, void*);   // 0x000000014370B630
void* sub_000000014370B670(void*, void*);   // 0x000000014370B670
bool sub_000000014372E1F0(int);   // 0x000000014372E1F0
unsigned char sub_000000014372E4B0(int);   // 0x000000014372E4B0
unsigned long long sub_0000000143794CB0();   // 0x0000000143794CB0
int sub_0000000143B642D0(int, void*);   // 0x0000000143B642D0
// iblis: differs the caller passes a whole int
int sub_0000000143B706C0(int, void*);   // 0x0000000143B706C0
int sub_0000000143B72250(int, void*);   // 0x0000000143B72250
int sub_0000000143B74CC0(int);   // 0x0000000143B74CC0
void sub_0000000143B74E10(int, int);   // 0x0000000143B74E10
void sub_0000000143B74EC0(int, void*);   // 0x0000000143B74EC0

extern char g_000000014824B808[];   // 0x000000014824B808

// 0x000000014370A6D0
void OsControllerUpdateControllerMap()
{
    Object_14370A6D0 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_000000014824B7E0, 1);
    if (sub_00000001436F0730())
    {
        void* pLocal2 = sub_00000001437095E0();
        void* pLocal3 = (void*)sub_0000000143794CB0();
        unsigned char nLocal4 = 0;
        for (; (unsigned int)nLocal4 < (unsigned int)sub_000000014370B2B0(g_000000014B085FD0); ++nLocal4)
        {
            Object_14370A6D0_2* pLocal5 = (Object_14370A6D0_2*)((Object_14370A6D0_1*)g_000000014B085FD0 + ((unsigned int)nLocal4));
            void* pLocal6;
            if (pLocal5->n00 || (pLocal6 = sub_0000000140419150(pLocal3, pLocal5->p28), (long long)bcToSeconds(pLocal6) > 3))
            {
                Object_14370A6D0_3 tLocal7;
                ZoneScoped((Object_14033A3B0*)(&tLocal7), g_000000014824B808, 1);
                int nLocal8 = sub_0000000143B642D0(nLocal4, &pLocal5->n04);
                pLocal5->n00 = !nLocal8 ? 1 : 0;
                void* pLocal9 = (void*)sub_0000000143794CB0();
                pLocal5->p28 = pLocal9;
                if (pLocal5->n00)
                {
                    sub_0000000143708D30(pLocal2, sub_0000000143703370(nLocal4) ? 8 : 0, nLocal4);
                }
                else
                {
                    char nLocal10;
                    if (sub_0000000143709040(pLocal2, nLocal4, &nLocal10))
                    {
                        sub_0000000143708E90(pLocal2, nLocal10);
                    }
                }
                sub_000000014033AAB0(&tLocal7);
            }
        }
        void* pLocal11 = g_000000014B0860C0;
        void* pLocal12;
        sub_000000014370B630(pLocal11, &pLocal12);
        void* pLocal13;
        sub_000000014370B670(pLocal11, &pLocal13);
        for (; sub_000000014370B3D0(&pLocal12, &pLocal13); sub_000000014370B440(&pLocal12))
        {
            Object_14370A6D0_4* pLocal14 = (Object_14370A6D0_4*)sub_000000014370B420(&pLocal12);
            Object_14370A6D0_5 tLocal15;
            if (!sub_0000000143B72250(pLocal14->n10009C, &tLocal15))
            {
                if (tLocal15.n0C)
                {
                    if (!sub_0000000143709550(pLocal2, pLocal14->n10009C))
                    {
                        unsigned char nLocal16 = sub_0000000143B74CC0(pLocal14->n10009C) ? true : false;
                        if (nLocal16 && !pLocal14->n8004D)
                        {
                            sub_0000000143B74E10(pLocal14->n10009C, 3);
                            Object_14370A6D0_6 tLocal17;
                            tLocal17.n00 = 255;
                            tLocal17.n01 = 32;
                            tLocal17.n03 = 255;
                            sub_0000000143B74EC0(pLocal14->n10009C, &tLocal17);
                            pLocal14->n8004D = 1;
                        }
                        int nLocal18 = 2;
                        int nLocal19;
                        if (!sub_0000000143B706C0(pLocal14->n10009C, &nLocal19) && nLocal19 == 2)
                        {
                            pLocal14->n100095 = 1;
                            nLocal18 = 3;
                        }
                        sub_000000014372E1F0(pLocal14->n10009C);
                        sub_0000000143708D30(pLocal2, nLocal18, pLocal14->n10009C);
                    }
                }
                else
                {
                    char nLocal20;
                    if (sub_0000000143709550(pLocal2, pLocal14->n10009C) && sub_0000000143709040(pLocal2, pLocal14->n10009C, &nLocal20))
                    {
                        sub_0000000143708E90(pLocal2, nLocal20);
                        sub_000000014372E4B0(pLocal14->n10009C);
                    }
                }
            }
        }
    }
    sub_000000014033AAB0(&tLocal1);
}
