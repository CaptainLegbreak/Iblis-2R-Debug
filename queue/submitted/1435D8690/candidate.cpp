

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_1435D8690;
struct Object_1435D8690_1;
struct Object_1435D8690_2;
struct Object_1435D8690_3;
struct Object_1435D8690_4;
struct Object_1435D8690_5;
struct Object_1435D8690_6;
struct Object_1435D8690
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xD7];
    Object_1435D8690_2* pF0;            // 0xF0
    unsigned char nF8;                  // 0xF8
    char _unk0xF9[0x13];
    int n10C;                           // 0x10C
    int n110;                           // 0x110
    char _unk0x114[0x2C];
    int n140;                           // 0x140
    char _unk0x144[0x24];
    unsigned char n168;                 // 0x168
    char _unk0x169[0x7];
    int n170;                           // 0x170
    E8 n174;                            // 0x174
    unsigned char n175;                 // 0x175
    char _unk0x176[0x2];
    unsigned int n178;                  // 0x178
};
struct Object_1435D8690_1
{
    E8 n00;                             // 0x00
    E8 n01;                             // 0x01
    unsigned short _unk0x02;
    int _unk0x04;
    Object_1435D8690_4* p08;            // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int _unk0x1C;
};
struct Object_1435D8690_2
{
    char _unk0x00[0x9F8];
    void* p9F8;                         // 0x9F8
};
struct Object_1435D8690_3
{
    void* _unk0x00[5];
};
struct Object_1435D8690_4
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1435D8690_5
{
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
};
struct Object_1435D8690_6
{
    long long _unk0x00[5];
};
struct Interface_1435D8690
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
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual bool vf15(void*);
    virtual bool vf16(void*, unsigned long long, unsigned int);
};

void* tactResultString(unsigned char);   // 0x0000000143533950
void* sub_000000014354D430(void*, void*);   // 0x000000014354D430
bool sub_000000014355F2F0(void*);   // 0x000000014355F2F0
void* sub_000000014355F3B0(void*, void*);   // 0x000000014355F3B0
void* sub_000000014355F920(void*);   // 0x000000014355F920
void* sub_000000014355F9A0(void*);   // 0x000000014355F9A0
void* sub_00000001435DA560(void*, void*);   // 0x00000001435DA560
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435D8690
bool CheckFinished(Object_1435D8690* pArg1)
{
    if (!pArg1->n175 || pArg1->n178 > 0)
    {
        return false;
    }
    Object_1435D8690_1 tLocal1;
    if (pArg1->n174 == (E8)14)
    {
        if (pArg1->n140 == 6)
        {
            tLocal1.n10 = pArg1->n10C + pArg1->n110 - pArg1->n170;
            tLocal1.n14 = pArg1->n170;
            tLocal1.n18 = tLocal1.n10;
            sub_000000014355F3B0(&pArg1->n18, &tLocal1.n14);
        }
        else
        {
            sub_00000001435DA560(&pArg1->n18, &pArg1->n10C);
        }
    }
    if (!pArg1->n168 && !sub_000000014355F2F0(&pArg1->n18))
    {
        if (pArg1->n140 != 6)
        {
            tLocal1.n00 = (E8)(unsigned char)((Interface_1435D8690*)pArg1->pF0->p9F8)->vf15(&pArg1->nF8);
            if (tLocal1.n00 != E8())
            {
                Object_1435D8690_3 tLocal2;
                sub_000000014354D430(&tLocal2, &pArg1->nF8);
                if (true)
                {
                    LogWrite("tact", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\file_streamer.cpp", 715, "Failed to remove bad data for key %s. Error (%u): %s", &tLocal2, (unsigned char)tLocal1.n00, tactResultString((unsigned char)tLocal1.n00));
                }
            }
        }
        else
        {
            void* pLocal3 = &pArg1->n18;
            tLocal1.p08 = (Object_1435D8690_4*)sub_000000014355F920(pLocal3);
            void* pLocal4 = sub_000000014355F9A0(pLocal3);
            for (; tLocal1.p08 != pLocal4; tLocal1.p08 = (Object_1435D8690_4*)(&tLocal1.p08->n08))
            {
                Object_1435D8690_5* pLocal5 = (Object_1435D8690_5*)tLocal1.p08;
                tLocal1.n01 = (E8)(unsigned char)((Interface_1435D8690*)pArg1->pF0->p9F8)->vf16(&pArg1->nF8, (unsigned long long)pLocal5->n00, (unsigned long long)pLocal5->n04);
                if (tLocal1.n01 != E8())
                {
                    Object_1435D8690_6 tLocal6;
                    sub_000000014354D430(&tLocal6, &pArg1->nF8);
                    if (true)
                    {
                        LogWrite("tact", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\file_streamer.cpp", 728, "Failed to remove bad data for key %s. Error (%u): %s", &tLocal6, (unsigned char)tLocal1.n01, tactResultString((unsigned char)tLocal1.n01));
                    }
                }
            }
        }
    }
    return true;
}
