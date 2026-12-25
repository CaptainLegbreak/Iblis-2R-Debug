// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141495BD0;
struct Object_141499710;
struct Object_141499830;
struct Object_141499830_2;
struct Object_141495BD0
{
    char _unk0x00[0x28];
};
struct Object_141499830_2
{
    void* _unk0x00[18];
};

void* sub_00000001406E6670(void*);   // 0x00000001406E6670
void* sub_0000000141019440(void*, int);   // 0x0000000141019440
void* sub_000000014105EB50(void*, int);   // 0x000000014105EB50
float sub_0000000141061040(void*);   // 0x0000000141061040
void sub_0000000141066AE0(void*);   // 0x0000000141066AE0
void* sub_000000014106F4C0(void*);   // 0x000000014106F4C0
bool sub_000000014119CCF0(void*, void*);   // 0x000000014119CCF0
void* sub_00000001413AD730(void*);   // 0x00000001413AD730
void sub_0000000141443970(void*, void*, unsigned char, float);   // 0x0000000141443970
unsigned char sub_0000000141499710(Object_141499710*, unsigned int, float*);   // 0x0000000141499710
unsigned char sub_0000000141499830(Object_141499830*, unsigned int, Object_141499830_2*);   // 0x0000000141499830
void sub_000000014149C480(void*, unsigned char);   // 0x000000014149C480
void* GetInstance();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void* sub_0000000142EC2920();   // 0x0000000142EC2920
void sub_000000014300BF80(void*, int, void*, void*, unsigned char, unsigned char, unsigned char);   // 0x000000014300BF80

// 0x0000000141495BD0
void sub_0000000141495BD0(void* pArg1, int nArg2)
{
    void* pLocal1 = sub_00000001416F7360(GetInstance());
    void* pLocal2 = sub_0000000141019440(pLocal1, nArg2);
    if (pLocal2)
    {
        Object_141499830_2 tLocal3;
        sub_0000000141061040(&tLocal3);
        Object_141499830* pLocal4 = (Object_141499830*)sub_00000001406E6670(pArg1);
        Object_141499710* pLocal5;
        float fLocal6;
        if (sub_0000000141499830(pLocal4, 0, &tLocal3) && (pLocal5 = (Object_141499710*)sub_00000001406E6670(pArg1), sub_0000000141499710(pLocal5, 1, &fLocal6)))
        {
            sub_0000000141443970(pLocal2, &tLocal3, 1, fLocal6);
            void* pLocal7 = sub_000000014105EB50(pLocal1, nArg2);
            if (pLocal7 && sub_000000014119CCF0(sub_000000014106F4C0(pLocal7), &tLocal3))
                sub_000000014149C480(pLocal7, 0);
            void* pLocal8 = sub_00000001413AD730(sub_0000000142EC2920());
            void* pLocal9 = pArg1;
            Object_141495BD0 tLocal10;
            sub_000000014300BF80(pLocal8, nArg2, pLocal9, &tLocal10, 0, 1, 1);
        }
    }
    sub_0000000141066AE0(pArg1);
}
