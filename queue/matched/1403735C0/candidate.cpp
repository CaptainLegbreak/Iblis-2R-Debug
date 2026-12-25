// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

enum class E8 : unsigned char {};
struct D2ClientGlobalsStrc;
struct Object_140381470;
struct Object_140381470_1;
struct Object_140396740;
struct Object_1403977E0;
struct Object_1403982C0;
struct Object_140398920;
struct Object_1403735C0;
struct Object_1403735C0_1;
struct Object_1403735C0_2;
struct Object_1403735C0_3;
struct Object_1403735C0_4;
struct Object_1403735C0_5;
struct Object_1403735C0_6;
struct Object_1403735C0_7;
struct Object_1403735C0_8;
struct Object_1403735C0_9;
struct Object_1403735C0_10;
struct Object_1403735C0_11;
struct Object_1403735C0
{
    void* _unk0x00[3];
};
struct Object_1403735C0_1
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
    char _unk0x9D0[0xB42];
    unsigned char n1512;                // 0x1512
    char _unk0x1513[0x103];
    E8 n1616;                           // 0x1616
    char _unk0x1617[0x4];
    unsigned char n161B;                // 0x161B
    char _unk0x161C[0x103];
    unsigned char n171F;                // 0x171F
};
struct Object_1403735C0_2
{
    void* _unk0x00[3];
};
struct Object_1403735C0_3
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_1403735C0_4
{
    void* _unk0x00[3];
};
struct Object_1403735C0_5
{
    void* _unk0x00[3];
};
struct Object_1403735C0_6
{
    void* _unk0x00[3];
};
struct Object_1403735C0_7
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_1403735C0_8
{
    void* _unk0x00[4];
};
struct Object_1403735C0_9
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_1403735C0_10
{
    char _unk0x00[0xD];
    unsigned char n0D;                  // 0x0D
};
struct Object_1403735C0_11
{
    char _unk0x00[0x34];
    unsigned char n34;                  // 0x34
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310
void* sub_000000014036ABB0(void*, void*);   // 0x000000014036ABB0
void* sub_0000000140381410(unsigned char*, unsigned char*, int*);   // 0x0000000140381410
void* sub_0000000140381470(Object_140381470*, void*, Object_140381470_1*);   // 0x0000000140381470
void* sub_0000000140385710(void*);   // 0x0000000140385710
void sub_00000001403858F0(void*);   // 0x00000001403858F0
void sub_00000001403871B0(void*);   // 0x00000001403871B0
void sub_00000001403871D0(void*);   // 0x00000001403871D0
void sub_00000001403874B0(void*);   // 0x00000001403874B0
int DataTablesGetNumLevels(unsigned char);   // 0x000000014038E480
void* sub_0000000140396380(void*);   // 0x0000000140396380
void* sub_00000001403963A0(void*);   // 0x00000001403963A0
void* sub_00000001403963C0(void*);   // 0x00000001403963C0
void* sub_0000000140396460(void*);   // 0x0000000140396460
void sub_0000000140396740(Object_140396740*);   // 0x0000000140396740
void* sub_00000001403977C0(void*);   // 0x00000001403977C0
void* sub_00000001403977E0(Object_1403977E0*);   // 0x00000001403977E0
void* sub_0000000140397810(void*);   // 0x0000000140397810
void* sub_00000001403978F0(void*);   // 0x00000001403978F0
void sub_00000001403982C0(Object_1403982C0*, void*);   // 0x00000001403982C0
void sub_00000001403987F0(void*, void*);   // 0x00000001403987F0
void sub_0000000140398920(Object_140398920*, void*);   // 0x0000000140398920
void sub_0000000140398A90(void*, void*);   // 0x0000000140398A90
void* sub_000000014039A0F0(void*);   // 0x000000014039A0F0
void* sub_000000014039A210(void*);   // 0x000000014039A210
void* DATATBLS_GetLevelsTxtRecord(unsigned char, int);   // 0x00000001409AF180
void* sub_00000001409AF830(unsigned char, int);   // 0x00000001409AF830

// 0x00000001403735C0
void sub_00000001403735C0(void* pArg1)
{
    sub_0000000140396740((Object_140396740*)pArg1);
    Object_1403735C0 tLocal1;
    sub_0000000140385710(&tLocal1);
    void* pLocal2 = &((Object_1403735C0_1*)GetGlobalInitParams())->n1512;
    if (!bcIsStrNullOrEmpty((char*)pLocal2))
    {
        Object_1403735C0_2 tLocal3;
        sub_000000014036ABB0(&tLocal3, pLocal2);
        void* pLocal4 = &tLocal3;
        Object_1403735C0_3* pLocal5 = (Object_1403735C0_3*)sub_00000001403963A0(pLocal4);
        void* pLocal6 = sub_00000001403977E0((Object_1403977E0*)pLocal4);
        for (; pLocal5 != pLocal6; pLocal5 = (Object_1403735C0_3*)(&pLocal5->n04))
        {
            int nLocal7 = pLocal5->n00;
            if (nLocal7 > 0 && nLocal7 <= 5)
            {
                unsigned char nLocal8 = *(unsigned char*)((char*)&nLocal7 + 0);
                sub_00000001403982C0((Object_1403982C0*)(&tLocal1), &nLocal8);
            }
        }
        sub_00000001403871D0(&tLocal3);
    }
    unsigned char nLocal9 = ((Object_1403735C0_1*)GetGlobalInitParams())->n1616 != E8() ? true : false;
    Object_1403735C0_4 tLocal10;
    sub_00000001403858F0(&tLocal10);
    Object_1403735C0_5 tLocal11;
    sub_00000001403858F0(&tLocal11);
    void* pLocal12 = &((Object_1403735C0_1*)GetGlobalInitParams())->n161B;
    if (!bcIsStrNullOrEmpty((char*)pLocal12))
    {
        Object_1403735C0_6 tLocal13;
        sub_000000014036ABB0(&tLocal13, pLocal12);
        void* pLocal14 = &tLocal13;
        Object_1403735C0_7* pLocal15 = (Object_1403735C0_7*)sub_00000001403963C0(pLocal14);
        void* pLocal16 = sub_0000000140397810(pLocal14);
        for (; pLocal15 != pLocal16; pLocal15 = (Object_1403735C0_7*)(&pLocal15->n04))
        {
            int nLocal17 = pLocal15->n00;
            if (nLocal17 > 0 && nLocal17 < 36)
            {
                int nLocal18 = nLocal17;
                sub_0000000140398920((Object_140398920*)(&tLocal11), &nLocal18);
            }
        }
        sub_00000001403871D0(&tLocal13);
    }
    void* pLocal19 = &((Object_1403735C0_1*)GetGlobalInitParams())->n171F;
    if (!bcIsStrNullOrEmpty((char*)pLocal19))
    {
        Object_1403735C0_8 tLocal20;
        sub_000000014036ABB0(&tLocal20, pLocal19);
        void* pLocal21 = &tLocal20;
        Object_1403735C0_9* pLocal22 = (Object_1403735C0_9*)sub_00000001403963C0(pLocal21);
        void* pLocal23 = sub_0000000140397810(pLocal21);
        for (; pLocal22 != pLocal23; pLocal22 = (Object_1403735C0_9*)(&pLocal22->n04))
        {
            int nLocal24 = pLocal22->n00;
            if (nLocal24 > 0 && nLocal24 < DataTablesGetNumLevels(((Object_1403735C0_1*)GetGlobalInitParams())->n9CF))
            {
                int nLocal25 = nLocal24;
                sub_00000001403987F0(pArg1, &nLocal25);
            }
        }
        sub_00000001403871D0(&tLocal20);
    }
    else
    {
        int nLocal26 = 1;
        int nLocal27 = nLocal26;
        while (nLocal26 < DataTablesGetNumLevels(((Object_1403735C0_1*)GetGlobalInitParams())->n9CF))
        {
            Object_1403735C0_11* pLocal28 = (Object_1403735C0_11*)sub_00000001409AF830(((Object_1403735C0_1*)GetGlobalInitParams())->n9CF, nLocal27);
            Object_1403735C0_10* pLocal29 = (Object_1403735C0_10*)DATATBLS_GetLevelsTxtRecord(((Object_1403735C0_1*)GetGlobalInitParams())->n9CF, nLocal27);
            bool nLocal30 = 1;
            if (sub_000000014039A0F0(&tLocal1) > (void*)0)
            {
                int nLocal31 = pLocal29->n0D + 1;
                nLocal30 = sub_0000000140381410((unsigned char*)sub_0000000140396380(&tLocal1), (unsigned char*)sub_00000001403977C0(&tLocal1), &nLocal31) != sub_00000001403977C0(&tLocal1);
            }
            if (nLocal30 && nLocal9)
            {
                nLocal30 = sub_0000000140381470((Object_140381470*)sub_0000000140396460(&tLocal10), sub_00000001403978F0(&tLocal10), (Object_140381470_1*)(&pLocal28->n34)) == sub_00000001403978F0(&tLocal10);
                if (nLocal30)
                {
                    sub_0000000140398A90(&tLocal10, &pLocal28->n34);
                }
            }
            if (nLocal30 && sub_000000014039A210(&tLocal11) > (void*)0)
            {
                nLocal30 = sub_0000000140381470((Object_140381470*)sub_0000000140396460(&tLocal11), sub_00000001403978F0(&tLocal11), (Object_140381470_1*)(&pLocal28->n34)) != sub_00000001403978F0(&tLocal11);
            }
            if (nLocal30)
            {
                sub_00000001403987F0(pArg1, &nLocal27);
            }
            ++nLocal26;
            nLocal27 = nLocal26;
        }
    }
    sub_00000001403874B0(&tLocal11);
    sub_00000001403874B0(&tLocal10);
    sub_00000001403871B0(&tLocal1);
}
