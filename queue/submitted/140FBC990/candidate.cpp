// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384160;
struct Object_14069E350;
struct Object_140FBE020;
struct Object_1415B16D0;
struct Object_1415D8460_1;
struct Object_1415FD020;
struct Object_140FBC990;
struct Object_140FBC990_1;
struct Object_140FBC990_2;
struct Object_140FBC990_3;
struct Object_140FBC990_4;
struct Object_140FBC990_4;
struct Object_140FBC990_6;
struct Object_140FBC990_7;
struct Object_140FBC990_8;
struct Object_140FBC990_9;
struct Object_140FBC990_10;
struct Object_140FBC990_11;
struct Object_140FBC990_12;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_140FBC990
{
    char _unk0x00[0x2D0];
    unsigned char n2D0;                 // 0x2D0
    char _unk0x2D1[0x87];
    unsigned char n358;                 // 0x358
    char _unk0x359[0x2F];
    int n388;                           // 0x388
    char _unk0x38C[0x54];
    long long a3E0[10];
    void* p430;                         // 0x430
    void* p438;                         // 0x438
};
struct Object_140FBC990_1
{
    long long _unk0x00[1];
};
struct Object_140FBC990_2
{
    unsigned int n00;                   // 0x00
};
struct Object_140FBC990_3
{
    long long _unk0x00[3];
};
struct Object_140FBC990_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x2];
    unsigned short n0A;                 // 0x0A
};
struct Object_140FBC990_6
{
    void* _unk0x00[2];
};
struct Object_140FBC990_7
{
    void* _unk0x00[2];
};
struct Object_140FBC990_8
{
    void* _unk0x00[2];
};
struct Object_140FBC990_10
{
    char _unk0x00[0x2];
    unsigned short n02;                 // 0x02
};
struct Object_140FBC990_9
{
    char _unk0x00[0x4];
    Object_140FBC990_10 a04[1];
};
struct Object_140FBC990_11
{
    char _unk0x00[0x8];
    Object_140FBC990_9* p08;            // 0x08
};
struct Object_140FBC990_12
{
    void* _unk0x00[2];
};
struct Interface_140FBC990
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(unsigned char);
    virtual void vf10(unsigned char);
};
struct Interface_140FBC990_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(unsigned char);
    virtual void vf10(unsigned char);
};

extern char g_0000000145D9E24D[];   // 0x0000000145D9E24D
extern char g_0000000145D9E24E[];   // 0x0000000145D9E24E
extern char g_000000014A89FC80[];   // 0x000000014A89FC80
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void* sub_000000014065CA70(int);   // 0x000000014065CA70
void sub_0000000140678E30(void*);   // 0x0000000140678E30
void sub_000000014068BF30(void*);   // 0x000000014068BF30
void* sub_00000001406994F0(void*, void*);   // 0x00000001406994F0
void* sub_000000014069E350(Object_14069E350*);   // 0x000000014069E350
void* sub_000000014086B230(void*, void*);   // 0x000000014086B230
bool sub_00000001408F4C40(void*);   // 0x00000001408F4C40
void* sub_00000001408F4C80(void*);   // 0x00000001408F4C80
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void sub_0000000140FBD8E0(void*);   // 0x0000000140FBD8E0
unsigned short sub_0000000140FBE020(Object_140FBE020*);   // 0x0000000140FBE020
void* sub_0000000140FBFAC0(void*, void*);   // 0x0000000140FBFAC0
void* sub_0000000140FC0670(void*, int);   // 0x0000000140FC0670
void* sub_0000000140FC2300(void*, void*);   // 0x0000000140FC2300
void* sub_00000001415B16D0(Object_1415B16D0*, void*);   // 0x00000001415B16D0
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
void sub_00000001415FBDC0(Object_1415FD020*, unsigned char);   // 0x00000001415FBDC0

// 0x0000000140FBC990
void sub_0000000140FBC990(Object_140FBC990* pArg1, int nArg2)
{
    void* pLocal1 = (void*)pArg1->a3E0[pArg1->n388];
    if (pLocal1)
    {
        void* pLocal2 = sub_00000001415B16D0((Object_1415B16D0*)pLocal1, (void*)"Container");
        if (pLocal2 && nArg2 >= 0 && (void*)(long long)nArg2 < sub_000000014069E350((Object_14069E350*)pLocal2))
        {
            Object_140FBC990_1 tLocal3;
            sub_000000014086B230(&tLocal3, &pArg1->n2D0);
            if (sub_00000001408F4C40(&pArg1->n2D0) && ((Object_140FBC990_2*)sub_00000001408F4C80(&pArg1->n2D0))->n00 >= 0 && (void*)(unsigned long long)((Object_140FBC990_2*)sub_00000001408F4C80(&pArg1->n2D0))->n00 < sub_000000014069E350((Object_14069E350*)pLocal2))
            {
                void* pLocal4 = sub_0000000140FC0670(pLocal2, ((Object_140FBC990_2*)sub_00000001408F4C80(&pArg1->n2D0))->n00);
                if (pLocal4)
                {
                    sub_00000001415FBDC0((Object_1415FD020*)pLocal4, 0);
                    sub_0000000140FBD8E0(pArg1);
                    sub_000000014068BF30(&pArg1->n2D0);
                    if (!pArg1->n388)
                    {
                        if (pArg1->p430)
                        {
                            ((Interface_140FBC990*)pArg1->p430)->vf9(0);
                            ((Interface_140FBC990*)pArg1->p430)->vf10(0);
                        }
                        if (pArg1->p438)
                        {
                            ((Interface_140FBC990_1*)pArg1->p438)->vf9(0);
                            ((Interface_140FBC990_1*)pArg1->p438)->vf10(0);
                        }
                    }
                }
            }
            void* pLocal5 = sub_0000000140FC0670(pLocal2, nArg2);
            if (pLocal5)
            {
                unsigned char nLocal6 = sub_00000001408F4C40(&tLocal3) ? (((Object_140FBC990_2*)sub_00000001408F4C80(&tLocal3))->n00 != nArg2) : (unsigned char)1;
                if (nLocal6)
                {
                    sub_00000001415FBDC0((Object_1415FD020*)pLocal5, 1);
                    void* pLocal7 = (Object_140FBC990_3*)g_000000014A89FC80 + pArg1->n388;
                    Object_140FBC990_4 tLocal8;
                    tLocal8 = *(Object_140FBC990_4*)sub_0000000140FC2300(pLocal7, (void*)(long long)nArg2);
                    if (!pArg1->n388)
                    {
                        if ((tLocal8.n04 == 65 || tLocal8.n04 == 66) && pArg1->p430)
                        {
                            ((Interface_140FBC990*)pArg1->p430)->vf9(1);
                            ((Interface_140FBC990*)pArg1->p430)->vf10(1);
                        }
                        if (tLocal8.n04 == 66 && pArg1->p438)
                        {
                            ((Interface_140FBC990_1*)pArg1->p438)->vf9(1);
                            ((Interface_140FBC990_1*)pArg1->p438)->vf10(1);
                        }
                    }
                    void* pLocal9 = sub_00000001406994F0(pArg1, (void*)"ShortDescription");
                    if (pLocal9)
                    {
                        if (pArg1->n358 && tLocal8.n04 == 65)
                        {
                            Object_140FBC990_6 tLocal10;
                            from_c_str((Object_140384160*)(&tLocal10), StrGetStringByKey(Object_140384160((void*)"FindGameName")));
                            sub_00000001415D8460((Object_1415D8460_1*)pLocal9, &tLocal10);
                        }
                        else
                        {
                            if (pArg1->n358 && tLocal8.n04 == 66)
                            {
                                Object_140FBC990_7 tLocal11;
                                from_c_str((Object_140384160*)(&tLocal11), StrGetStringByKey(Object_140384160((void*)"LobbyJoinGame")));
                                sub_00000001415D8460((Object_1415D8460_1*)pLocal9, &tLocal11);
                            }
                            else
                            {
                                unsigned short nLocal12 = sub_0000000140FBE020((Object_140FBE020*)(&tLocal8));
                                Object_140FBC990_8 tLocal13;
                                from_c_str((Object_140384160*)(&tLocal13), nLocal12 != 0xE8D ? (void*)sub_0000000140F44550(nLocal12) : (void*)g_0000000145D9E24D);
                                sub_00000001415D8460((Object_1415D8460_1*)pLocal9, &tLocal13);
                            }
                        }
                    }
                    void* pLocal14 = sub_00000001406994F0(pArg1, (void*)"LongDescription");
                    if (pLocal14)
                    {
                        unsigned short nLocal15 = 0xE8D;
                        if (tLocal8.n0A != 0xE8D)
                        {
                            nLocal15 = tLocal8.n0A;
                        }
                        else
                        {
                            if (tLocal8.n00 != 42)
                            {
                                nLocal15 = ((Object_140FBC990_11*)sub_000000014065CA70(tLocal8.n00))->p08->a04[0].n02;
                            }
                        }
                        Object_140FBC990_12 tLocal16;
                        from_c_str((Object_140384160*)(&tLocal16), nLocal15 != 0xE8D ? (void*)sub_0000000140F44550(nLocal15) : (void*)g_0000000145D9E24E);
                        sub_00000001415D8460((Object_1415D8460_1*)pLocal14, &tLocal16);
                    }
                    sub_0000000140FBFAC0(&pArg1->n2D0, &nArg2);
                }
            }
            sub_0000000140678E30(&tLocal3);
        }
    }
}
