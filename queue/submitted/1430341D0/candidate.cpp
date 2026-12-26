// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_142D8E150;
struct Object_142E78070_3;
struct Object_142E78070_4;
struct Object_1430343F0;
struct Object_143059940;
struct sub_0000000142E707A0_Record;
struct Object_1430341D0;
struct Object_1430341D0_1;
struct Object_1430341D0_2;
struct Object_1430341D0_3;
struct Object_1430341D0_4;
struct Object_1430341D0_5;
struct Object_1430341D0_6;
struct Object_1430341D0
{
    char _unk0x00[0x1AA];
    E8 n1AA;                            // 0x1AA
};
struct Object_1430341D0_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_1430341D0_2
{
    void* _unk0x00[1];
    void* p08;                          // 0x08
};
struct Object_1430341D0_3
{
    int n00;                            // 0x00
};
struct Object_1430341D0_4
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned short _unk0x02;
    int n04;                            // 0x04
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
};
struct Object_1430341D0_5
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char n19;                  // 0x19
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* p20;                          // 0x20
};
struct Object_1430341D0_6
{
    void* _unk0x00[3];
};
struct Interface_1430341D0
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
    virtual void* vf15();
};

extern Object_1430343F0* g_000000014B0273C8;   // 0x000000014B0273C8
void* sub_0000000140352A80(void*, void*, void*);   // 0x0000000140352A80
void* sub_000000014101EE10(void*, void*);   // 0x000000014101EE10
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void* sub_0000000142D8E150(Object_142D8E150*);   // 0x0000000142D8E150
bool sub_0000000142E78070(Object_142E78070_4*, Object_142E78070_3*);   // 0x0000000142E78070
void* sub_0000000143059940(Object_143059940*);   // 0x0000000143059940
void* sub_00000001432872A0(void*, void*);   // 0x00000001432872A0
// iblis: differs the caller takes 8 bytes

// 0x00000001430341D0
void sub_00000001430341D0()
{
    Object_1430341D0_1* pLocal1 = (Object_1430341D0_1*)sub_0000000142B782F0();
    if (((Object_1430341D0*)((Interface_1430341D0*)pLocal1->p10)->vf15())->n1AA != E8())
    {
        Object_1430341D0_2 tLocal2;
        tLocal2.p08 = (void*)0xFFFFFFFFFFFFFFFFULL;
        void* pLocal3 = 0;
        unsigned char nLocal4 = 0;
        int nLocal5 = sub_0000000142E78070((Object_142E78070_4*)(&pLocal3), (Object_142E78070_3*)(&nLocal4)) - 1;
        int nLocal6 = 3;
        int nLocal7 = 0;
        nLocal5 = ((Object_1430341D0_3*)sub_0000000140352A80(&nLocal5, &nLocal7, &nLocal6))->n00;
        void* pLocal8 = (void*)128;
        switch (nLocal5)
        {
        case 0:
        case 1:
        {
            pLocal8 = (void*)32;
            break;
        }
        case 2:
        {
            pLocal8 = (void*)64;
            break;
        }
        case 3:
        {
            pLocal8 = (void*)128;
        }
        }
        void* pLocal9 = (void*)((long long)pLocal8 * 0x100000);
        unsigned char nLocal10 = 1;
        Object_1430341D0_4 tLocal11;
        sub_0000000142D8E150((Object_142D8E150*)(&tLocal11));
        tLocal11.n04 = 0x10000;
        tLocal11.p08 = pLocal9;
        tLocal11.n00 = 2;
        tLocal11.n01 = 1;
        sub_000000014101EE10(&tLocal11.n10, (void*)"Mesh Buffer Heap");
        Object_1430341D0_5 tLocal12;
        sub_0000000143059940((Object_143059940*)(&tLocal12));
        *(Object_1430341D0_6*)(&tLocal12) = *(Object_1430341D0_6*)(&tLocal11);
        tLocal12.n19 = 1;
        tLocal12.p20 = (void*)0xFFFFFFFFFFFFFFFFULL;
        tLocal12.n18 = 1;
        sub_000000014101EE10(&tLocal2, (void*)"Mesh Buffer Heap Allocator");
        g_000000014B0273C8 = (Object_1430343F0*)sub_00000001432872A0(pLocal1->p10, &tLocal12);
    }
}
