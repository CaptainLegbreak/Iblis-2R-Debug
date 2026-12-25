// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403977E0;
struct Object_141119BE0;
struct Object_142B42840;
struct Object_142B42840
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_1403977E0
{
    char _unk0x00[0x28];
};
struct Object_141119BE0
{
    unsigned char n00;                      // 0x00
};

void* sub_00000001403963A0(void*);   // 0x00000001403963A0
void* sub_00000001403977E0(Object_1403977E0*);   // 0x00000001403977E0
void sub_000000014059C6E0(void*, void*);   // 0x000000014059C6E0
void sub_0000000141066900(void*);   // 0x0000000141066900
void* sub_0000000141119BE0(Object_141119BE0*);   // 0x0000000141119BE0
void* sub_0000000142B3ADF0(void*);   // 0x0000000142B3ADF0
void sub_0000000142B3E470(void*);   // 0x0000000142B3E470
void sub_0000000142B59C80(void*, void*);   // 0x0000000142B59C80
unsigned char* GetInstance();   // 0x0000000142B78350
bool sub_0000000142E74790(unsigned char, unsigned char, int);   // 0x0000000142E74790
bool sub_0000000142E74BD0();   // 0x0000000142E74BD0
void* sub_0000000142FF4EC0(void*, void*, void*, int, int, int);   // 0x0000000142FF4EC0

// 0x0000000142B42840
void sub_0000000142B42840(Object_142B42840* pArg1, void* pArg2)
{
    if (!pArg1->n08)
    {
        void* pLocal1 = sub_0000000141119BE0((Object_141119BE0*)GetInstance());
        void* pLocal2;
        sub_0000000142FF4EC0(pLocal1, &pLocal2, pArg2, 1, -1, 0);
        void* pLocal3 = &pLocal2;
        void* pLocal4 = pArg1->p00;
        sub_0000000142B59C80(pLocal4, pLocal3);
        sub_0000000141066900(&pLocal2);
        return;
    }
    Object_1403977E0 tLocal5;
    sub_0000000142B3ADF0(&tLocal5);
    int nLocal6 = sub_0000000142E74790(sub_0000000142E74BD0(), 1, 960);
    sub_000000014059C6E0(&tLocal5, &nLocal6);
    int nLocal7 = sub_0000000142E74790(sub_0000000142E74BD0(), 0, 960);
    sub_000000014059C6E0(&tLocal5, &nLocal7);
    Object_1403977E0* pLocal8 = &tLocal5;
    int* pLocal9 = (int*)sub_00000001403963A0(pLocal8);
    for (int* pLocal10 = (int*)sub_00000001403977E0(pLocal8); pLocal9 != pLocal10; ++pLocal9)
    {
        int nLocal11 = *pLocal9;
        void* pLocal12 = sub_0000000141119BE0((Object_141119BE0*)GetInstance());
        void* pLocal13;
        sub_0000000142FF4EC0(pLocal12, &pLocal13, pArg2, 1, nLocal11, 0);
        void* pLocal14 = &pLocal13;
        void* pLocal15 = pArg1->p00;
        sub_0000000142B59C80(pLocal15, pLocal14);
        sub_0000000141066900(&pLocal13);
    }
    sub_0000000142B3E470(&tLocal5);
}
