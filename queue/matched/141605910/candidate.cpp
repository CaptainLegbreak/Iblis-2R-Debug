// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141605910;
struct Object_141605910_1;
struct Object_141605910_2;
struct Object_141605910_3;
struct Object_141605910
{
    void* _unk0x00[2];
};
struct Object_141605910_1
{
    char _unk0x00[0x558];
    unsigned char n558;                 // 0x558
    char _unk0x559[0x227];
    unsigned int n780;                  // 0x780
};
struct Object_141605910_2
{
    char _unk0x00[0x10];
    unsigned short n10;                 // 0x10
};
struct Object_141605910_3
{
    long long _unk0x00[1];
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
void* sub_0000000140F4D8A0(void*);   // 0x0000000140F4D8A0
void sub_000000014158F900();   // 0x000000014158F900
void sub_0000000141604BF0(void*, void*, unsigned char);   // 0x0000000141604BF0
int sub_000000014160D0D0(void*, void*, void*, void*, void*, int);   // 0x000000014160D0D0

// one object in the frame
struct Group_141605910_5
{
    unsigned short nLocal5;
    unsigned short nLocal6;
};

// 0x0000000141605910
void sub_0000000141605910(Object_141605910_1* pArg1, Object_141605910_2* pArg2)
{
    Object_141605910 tLocal2;
    void* pLocal1 = &tLocal2;
    void* pLocal3 = &pArg1->n558;
    if (sub_0000000140F4D8A0(((sub_00000001403C03E0_Pair*)pLocal3)->Make(pLocal1)) < (void*)(unsigned long long)pArg1->n780)
    {
        unsigned short nLocal4 = pArg2->n10;
        if (nLocal4 != 0xE07E && nLocal4 != 0xE07F)
        {
            Group_141605910_5 tGroup5;
            tGroup5.nLocal5 = nLocal4;
            tGroup5.nLocal6 = 0;
            Object_141605910_3 tLocal7 = {};
            if (!sub_000000014160D0D0(&tGroup5.nLocal5, (void*)1, &tLocal7, (void*)8, 0, 1))
            {
                sub_0000000141604BF0(pArg1, &tLocal7, 1);
            }
        }
    }
    sub_000000014158F900();
}
