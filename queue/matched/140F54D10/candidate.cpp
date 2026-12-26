// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_140A50290_1;
struct Object_140AEF0E0;
struct Object_14102D180;
struct Object_14102D780;
struct Object_140F54D10;
struct Object_140F54D10_1;
struct Object_140F54D10_2;
struct Object_140F54D10_3;
struct Object_140F54D10_4;
struct Object_140F54D10_5;
struct Object_140F54D10_6;
struct Object_140F54D10
{
    long long _unk0x00[2];
};
struct Object_140F54D10_1
{
    long long _unk0x00[24];
};
struct Object_140F54D10_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB7];
};
struct Object_140F54D10_3
{
    char _unk0x00[0xB80];
    int aB80[16];
    unsigned char aBC0[16];
    unsigned char aBD0[16];
    int aBE0[16];
    int aC20[16];
    int nC60;                           // 0xC60
};
struct Object_140F54D10_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140F54D10_5
{
    Object_140F54D10_5() = default; Object_140F54D10_5(int);
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
    int _unk0x08;
};
struct Object_140F54D10_6
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
};

extern char g_0000000145D885EA[];   // 0x0000000145D885EA
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void sub_000000014040E2D0(void*);   // 0x000000014040E2D0
void* Format(void*, void*, ...);   // 0x00000001404109E0
bool sub_0000000140410B40(void*);   // 0x0000000140410B40
void* sub_00000001404110B0(void*);   // 0x00000001404110B0
void* sub_00000001404B6580(void*, void*);   // 0x00000001404B6580
bool sub_000000014052CCF0(void*, void*, void*, int);   // 0x000000014052CCF0
void* sub_000000014052EE80(void*);   // 0x000000014052EE80
int sub_000000014095E120(unsigned char, int);   // 0x000000014095E120
bool sub_000000014095E250(unsigned char, int);   // 0x000000014095E250
bool sub_000000014095E310(unsigned char, int);   // 0x000000014095E310
int sub_0000000140A40E20(unsigned char, int, int);   // 0x0000000140A40E20
unsigned short sub_0000000140A48A90(unsigned char, int);   // 0x0000000140A48A90
void* sub_0000000140A50290(Object_140A50290_1*, unsigned char);   // 0x0000000140A50290
void sub_0000000140A75F90(unsigned char, int, unsigned char*);   // 0x0000000140A75F90
int sub_0000000140AEF0E0(unsigned char, Object_140AEF0E0*);   // 0x0000000140AEF0E0
void* sub_0000000140B09ED0(unsigned char, int);   // 0x0000000140B09ED0
void sub_0000000140F57420(void*, void*);   // 0x0000000140F57420
bool sub_0000000140F5D140(void*, void*, void*, int);   // 0x0000000140F5D140
bool sub_0000000140F5D230(void*, void*, void*, int);   // 0x0000000140F5D230
void sub_0000000140F66E30(void*);   // 0x0000000140F66E30
void* sub_0000000140F67B60(void*, void*);   // 0x0000000140F67B60
void* sub_0000000140FFCD70();   // 0x0000000140FFCD70
void* sub_000000014102D180(Object_14102D180*, int, unsigned int);   // 0x000000014102D180
void* sub_000000014102D780(Object_14102D780*, int, int, int, unsigned char);   // 0x000000014102D780
// iblis: differs the caller takes 8 bytes

// 0x0000000140F54D10
void sub_0000000140F54D10(unsigned char nArg1, unsigned char nArg2, Object_140F54D10_3* pArg3, void* pArg4)
{
    unsigned char nLocal1 = 1;
    int nLocal2;
    nLocal1 = (unsigned char)(nLocal1 & sub_000000014052CCF0(pArg4, (void*)"code", &nLocal2, 0));
    unsigned char nLocal3;
    nLocal1 = (unsigned char)(nLocal1 & sub_0000000140F5D140(pArg4, (void*)"transform", &nLocal3, 0));
    Object_140F54D10 tLocal4;
    sub_0000000140F66E30(&tLocal4);
    if (nLocal3 != 255 && nLocal3)
    {
        --nLocal3;
        void* pLocal5;
        sub_0000000140F57420(&tLocal4, sub_0000000140A50290((Object_140A50290_1*)(&pLocal5), nLocal3));
    }
    unsigned char nLocal6;
    nLocal1 = (unsigned char)(nLocal1 & sub_0000000140F5D140(pArg4, (void*)"modtype", &nLocal6, 0));
    unsigned short nLocal7;
    nLocal1 = (unsigned char)(nLocal1 & sub_0000000140F5D230(pArg4, (void*)"modclass", &nLocal7, 0));
    unsigned char nLocal8;
    nLocal1 = (unsigned char)(nLocal1 & sub_0000000140F5D140(pArg4, (void*)"flags", &nLocal8, 0));
    int nLocal9 = sub_000000014095E120(nArg1, nLocal2);
    void* pLocal10 = sub_0000000140FFCD70();
    int nLocal11 = nLocal7;
    int nLocal12 = nLocal6;
    int nLocal13 = nLocal2;
    void* pLocal14 = sub_000000014102D780((Object_14102D780*)pLocal10, nLocal13, nLocal12, nLocal11, 1);
    if (!pLocal14)
    {
        void* pLocal15 = sub_0000000140FFCD70();
        pLocal14 = sub_000000014102D180((Object_14102D180*)pLocal15, 4, nLocal9);
    }
    unsigned char nLocal16 = nArg2;
    Object_140F54D10_1 tLocal17;
    sub_000000014052EE80(&tLocal17);
    if (sub_000000014095E250(nArg1, nLocal9))
    {
        Format(&tLocal17, (void*)"data/hd/items/weapon/%s.json", pLocal14);
        if (sub_0000000140A40E20(nArg1, nLocal9, 27))
        {
            nLocal16 = 6;
        }
        else
        {
            if (nArg2 == 6 && sub_00000001403975D0(&((Object_140F54D10_2*)pArg3)[5].n00))
            {
                nLocal16 = 5;
            }
        }
        pArg3->nC60 = sub_0000000140A48A90(nArg1, nLocal9);
    }
    else
    {
        if (sub_000000014095E310(nArg1, nLocal9))
        {
            Format(&tLocal17, (void*)"data/hd/items/armor/%s.json", pLocal14);
            if (sub_0000000140A40E20(nArg1, nLocal9, 51))
            {
                if (!sub_0000000140A40E20(nArg1, nLocal9, 70) && !sub_0000000140A40E20(nArg1, nLocal9, 106))
                {
                    nLocal16 = 7;
                }
                else
                {
                    nLocal16 = 6;
                }
            }
        }
        else
        {
            sub_00000001404B6580(&tLocal17, g_0000000145D885EA);
            nLocal16 = 16;
        }
    }
    if (nLocal16 != 16)
    {
        if ((nLocal8 & 1) == 1)
        {
            pArg3->aBC0[(unsigned int)nLocal16] = 1;
        }
        if ((nLocal8 & 2) == 2)
        {
            pArg3->aBD0[(unsigned int)nLocal16] = 1;
        }
        if (sub_0000000140410B40(&tLocal4))
        {
            pArg3->aBE0[(unsigned int)nLocal16] = ((Object_140F54D10_4*)sub_00000001404110B0(&tLocal4))->n00;
            pArg3->aC20[(unsigned int)nLocal16] = ((Object_140F54D10_4*)sub_00000001404110B0(&tLocal4))->n04;
        }
        pArg3->aB80[(unsigned int)nLocal16] = nLocal2;
        if (nLocal16 == 1)
        {
            Object_140F54D10_5 tLocal18;
            sub_0000000140A75F90(nArg1, nLocal9, &tLocal18.n04);
            tLocal18.n00 = sub_0000000140AEF0E0(1, (Object_140AEF0E0*)(&tLocal18.n04));
            Object_140F54D10_6* pLocal19 = (Object_140F54D10_6*)sub_0000000140B09ED0(nArg1, tLocal18.n00);
            if (pLocal19)
            {
                pArg3->aB80[2] = pLocal19->n20;
                pArg3->aB80[3] = pLocal19->n20;
                pArg3->aB80[4] = pLocal19->n20;
            }
            if (sub_0000000140410B40(&tLocal4))
            {
                pArg3->aBE0[2] = ((Object_140F54D10_4*)sub_00000001404110B0(&tLocal4))->n00;
                pArg3->aC20[2] = ((Object_140F54D10_4*)sub_00000001404110B0(&tLocal4))->n04;
                pArg3->aBE0[3] = ((Object_140F54D10_4*)sub_00000001404110B0(&tLocal4))->n00;
                pArg3->aC20[3] = ((Object_140F54D10_4*)sub_00000001404110B0(&tLocal4))->n04;
                pArg3->aBE0[4] = ((Object_140F54D10_4*)sub_00000001404110B0(&tLocal4))->n00;
                pArg3->aC20[4] = ((Object_140F54D10_4*)sub_00000001404110B0(&tLocal4))->n04;
                pArg3->aBE0[8] = ((Object_140F54D10_4*)sub_00000001404110B0(&tLocal4))->n00;
                pArg3->aC20[8] = ((Object_140F54D10_4*)sub_00000001404110B0(&tLocal4))->n04;
                pArg3->aBE0[9] = ((Object_140F54D10_4*)sub_00000001404110B0(&tLocal4))->n00;
                pArg3->aC20[9] = ((Object_140F54D10_4*)sub_00000001404110B0(&tLocal4))->n04;
            }
        }
        else
        {
            sub_0000000140F67B60(&((Object_140F54D10_2*)pArg3)[(unsigned int)nLocal16].n00, &tLocal17);
        }
    }
    FreeBuffer(*(Buffer*)(&tLocal17));
    sub_000000014040E2D0(&tLocal4);
}
