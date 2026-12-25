// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1415D8460_1;
struct Object_1416342A0;
struct Object_1416342A0_1;
struct Object_1416342A0_2;
struct Object_1416342A0_3;
struct Object_1416342A0
{
    void* _unk0x00[2];
};
struct Object_1416342A0_1
{
    char _unk0x00[0x2A0];
    void* p2A0;                         // 0x2A0
};
struct Object_1416342A0_2
{
    int _unk0x00;
    int n04;                            // 0x04
};
struct Object_1416342A0_3
{
    int _unk0x00;
    int n04;                            // 0x04
};
struct Interface_1416342A0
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

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
struct Object_1415B0AE0
{
    void sub_00000001415B0AE0(void**);   // 0x00000001415B0AE0
    void* _unk0x00[1];
};
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_000000014069D660(void*, void*);   // 0x000000014069D660
void* sub_0000000140728570(void*, void*);   // 0x0000000140728570
void* sub_00000001408D9F50(void*);   // 0x00000001408D9F50
int sub_00000001408DC000(void*);   // 0x00000001408DC000
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460

// 0x00000001416342A0
void sub_00000001416342A0(Object_1416342A0_1* pArg1, void* pArg2)
{
    void* pLocal1 = sub_000000014069D660(pArg1, (void*)"Title");
    if (pLocal1)
    {
        void* pLocal2 = sub_00000001408D9F50(pLocal1);
        if (pLocal2)
        {
            if (!sub_00000001403975D0(pArg2))
            {
                Object_1416342A0 tLocal3;
                ((sub_00000001403C03E0_Pair*)pArg2)->Make(&tLocal3);
                sub_00000001415D8460((Object_1415D8460_1*)pLocal1, &tLocal3);
                ((Interface_1416342A0*)pLocal2)->vf9(1);
                ((Interface_1416342A0*)pLocal2)->vf10(1);
                void* pLocal4 = pArg1->p2A0;
                Object_1416342A0_2 tLocal5;
                sub_0000000140728570(pLocal4, &tLocal5);
                tLocal5.n04 = sub_00000001408DC000(pLocal2);
                void* pLocal6 = pArg1->p2A0;
                ((Object_1415B0AE0*)pLocal6)->sub_00000001415B0AE0((void**)(&tLocal5));
                return;
            }
            ((Interface_1416342A0*)pLocal2)->vf9(0);
            ((Interface_1416342A0*)pLocal2)->vf10(0);
            void* pLocal7 = pArg1->p2A0;
            Object_1416342A0_3 tLocal8;
            sub_0000000140728570(pLocal7, &tLocal8);
            tLocal8.n04 = 0;
            void* pLocal9 = pArg1->p2A0;
            ((Object_1415B0AE0*)pLocal9)->sub_00000001415B0AE0((void**)(&tLocal8));
        }
    }
}
