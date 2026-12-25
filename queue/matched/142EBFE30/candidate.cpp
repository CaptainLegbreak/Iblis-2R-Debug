// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_142EBFE30)(void*, void*);
struct Object_142EBFE30;
struct Object_142EBFE30_1;
struct Object_142EBFE30_2;
struct Object_142EBFE30_3;
struct Object_142EBFE30_4;
struct Object_142EBFE30_5;
struct sub_0000000142E707A0_Record;
struct Object_142EBFE30_5
{
    char _unk0x00[0x30];
    Fn_142EBFE30 p30;                       // 0x30
};
struct Object_142EBFE30_4
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
};
struct Object_142EBFE30_3
{
    void* _unk0x00[3];
};
struct Object_142EBFE30_2
{
    void* _unk0x00[2];
};
struct Object_142EBFE30_1
{
    char _unk0x00[0x10];
};
struct Object_142EBFE30
{
    char _unk0x00[0x1038];
    unsigned char n1038;                    // 0x1038
    char _unk0x1039[0x7];
    Object_142EBFE30_1 at1040[1];           // 0x1040
    char _unk0x1050[0x68];
    int n10B8;                              // 0x10B8
    unsigned int n10BC;                     // 0x10BC
};
struct sub_0000000142E707A0_Record
{
    char _unk0x00[0x10];
    Object_142EBFE30_5** p10;               // 0x10
};

void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
// iblis: differs a destructor, called for a part of the object
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void sub_0000000142EC0F40(void*, void*);   // 0x0000000142EC0F40
bool sub_0000000142EC1620(void*, void*);   // 0x0000000142EC1620
void* sub_0000000142EC1670(void*);   // 0x0000000142EC1670
void* sub_0000000142EC16A0(void*);   // 0x0000000142EC16A0
void sub_0000000142EC1820(void*);   // 0x0000000142EC1820
void* sub_0000000142EC1900(void*);   // 0x0000000142EC1900
void* sub_0000000142EC2060(void*, void*);   // 0x0000000142EC2060
void* sub_0000000142EC21A0(void*, void*);   // 0x0000000142EC21A0

// 0x0000000142EBFE30
void sub_0000000142EBFE30(Object_142EBFE30* pArg1)
{
    void* pLocal1;
    sub_0000000140A26B90(&pLocal1, &pArg1->n1038);
    for (unsigned int nLocal2 = 0; nLocal2 < pArg1->n10BC; ++nLocal2)
    {
        Object_142EBFE30_1* pLocal3 = &pArg1->at1040[(unsigned long long)((pArg1->n10B8 + nLocal2 + 1) % pArg1->n10BC)];
        Object_142EBFE30_1* pLocal4 = pLocal3;
        Object_142EBFE30_2 tLocal5;
        sub_0000000142EC2060(pLocal4, &tLocal5);
        Object_142EBFE30_3 tLocal6;
        sub_0000000142EC21A0(pLocal4, &tLocal6);
        for (; sub_0000000142EC1620(&tLocal5, &tLocal6); sub_0000000142EC16A0(&tLocal5))
        {
            Object_142EBFE30_4* pLocal7 = (Object_142EBFE30_4*)sub_0000000142EC1670(&tLocal5);
            Object_142EBFE30_5** pLocal8 = sub_0000000142B782F0()->p10;
            Fn_142EBFE30 pLocal9 = (*pLocal8)->p30;
            void* pLocal10 = pLocal7->p10;
            pLocal9(pLocal8, pLocal10);
            sub_0000000142EC1820(&pLocal7->n18);
            void* pLocal11 = sub_0000000142EC1900(sub_0000000142B782F0()->p10);
            sub_0000000142EC0F40(pLocal11, pLocal7);
        }
    }
    sub_0000000140A26BD0(&pLocal1);
}
