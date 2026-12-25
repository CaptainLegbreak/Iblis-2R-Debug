// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429DD750;
struct Object_1429DDEC0_1;
struct Object_1429E1180;
struct Object_1429E1180_1;
struct Object_1429E1180_2;
struct Object_1429E1180_3;
struct Object_1429E1180_4;
struct Object_1429E1180_5;
struct Object_1429E1180_6;
struct Object_1429E1180_6
{
    void* _unk0x00[2];
};
struct Object_1429E1180_5
{
    void* _unk0x00[2];
};
struct Object_1429E1180_4
{
    void* _unk0x00[2];
};
struct Object_1429E1180_3
{
    void* _unk0x00[2];
};
struct Object_1429E1180_2
{
    void* _unk0x00[2];
};
struct Object_1429E1180_1
{
    void* _unk0x00[2];
};
struct Object_1429DD750
{
    void* _unk0x00[2];
};
struct Object_1429E1180
{
    char _unk0x00[0x40];
    Object_1429E1180_4 t40;                 // 0x40
    char _unk0x50[0x30];
    Object_1429DD750 t80;                   // 0x80
    Object_1429DD750 t90;                   // 0x90
};
struct Object_1429DDEC0_1
{
    void* _unk0x00[2];
};

bool sub_00000001429DD620(void*);   // 0x00000001429DD620
void sub_00000001429DD6C0(void*, int);   // 0x00000001429DD6C0
void sub_00000001429DD750(Object_1429DD750*, int);   // 0x00000001429DD750
int sub_00000001429DD780(void*, int);   // 0x00000001429DD780
void* sub_00000001429DD820(void*, void*, void*);   // 0x00000001429DD820
void* sub_00000001429DDEC0(Object_1429DDEC0_1*, Object_1429DD750*, int);   // 0x00000001429DDEC0
void* sub_00000001429DE770(void*, void*, void*);   // 0x00000001429DE770

// 0x00000001429E1180
void* sub_00000001429E1180(Object_1429E1180_6* pArg1, Object_1429E1180* pArg2, int nArg3)
{
    Object_1429DD750 tLocal1;
    tLocal1 = pArg2->t90;
    int nLocal2 = -1;
    sub_00000001429DD6C0(&tLocal1, 0);
    int nLocal3 = sub_00000001429DD620(&tLocal1);
    if (nLocal3 == 0)
    {
        sub_00000001429DD750(&tLocal1, nArg3);
        nLocal2 = sub_00000001429DD620(&tLocal1);
    }
    else if (nLocal3 == 3)
    {
        int nLocal4 = sub_00000001429DD780(&tLocal1, 2);
        int nLocal5 = sub_00000001429DD780(&tLocal1, 2);
        for (int nLocal6 = 0; nLocal6 < nLocal4; ++nLocal6)
        {
            int nLocal7 = sub_00000001429DD620(&tLocal1);
            int nLocal8 = sub_00000001429DD780(&tLocal1, 2);
            if (nArg3 >= nLocal5 && nArg3 < nLocal8)
            {
                nLocal2 = nLocal7;
                break;
            }
            nLocal5 = nLocal8;
        }
    }
    if (nLocal2 == -1)
    {
        Object_1429E1180_1 tLocal9;
        Object_1429E1180_2 tLocal10;
        tLocal9 = *(Object_1429E1180_1*)sub_00000001429DD820(&tLocal10, nullptr, nullptr);
    }
    Object_1429DD750 tLocal11;
    tLocal11 = pArg2->t80;
    Object_1429DDEC0_1 tLocal12;
    Object_1429E1180_3 tLocal13;
    tLocal13 = *(Object_1429E1180_3*)sub_00000001429DDEC0(&tLocal12, &tLocal11, nLocal2);
    Object_1429E1180_3 tLocal14;
    tLocal14 = tLocal13;
    Object_1429E1180_4 tLocal15;
    tLocal15 = pArg2->t40;
    Object_1429E1180_5 tLocal16;
    Object_1429E1180_6 tLocal17;
    tLocal17 = *(Object_1429E1180_6*)sub_00000001429DE770(&tLocal16, &tLocal15, &tLocal14);
    *pArg1 = tLocal17;
    return pArg1;
}
