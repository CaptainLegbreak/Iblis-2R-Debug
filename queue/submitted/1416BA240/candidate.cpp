// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_0000000140755B80;
struct Object_1416C6180;
struct Object_1416BA240;
struct Object_1416BA240_1;
struct Object_1416BA240_2;
struct Object_1416BA240_3;
struct Object_1416BA240_4;
struct Object_1416BA240
{
    char _unk0x00[0x300];
    int n300;                           // 0x300
    char _unk0x304[0x8C];
    unsigned char n390;                 // 0x390
};
struct Object_1416BA240_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
};
struct Object_1416BA240_2
{
    int n00;                            // 0x00
};
struct Object_1416BA240_3
{
    void* p00;                          // 0x00
};
struct Object_1416BA240_4
{
    void* p00;                          // 0x00
};
struct Interface_1416BA240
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
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual int vf25();
};

extern unsigned char g_000000014AAE1D71;   // 0x000000014AAE1D71
bool sub_0000000140336690();   // 0x0000000140336690
bool sub_0000000140481490();   // 0x0000000140481490
bool sub_00000001406A37A0(void*);   // 0x00000001406A37A0
void* sub_0000000140FC3D40(void*);   // 0x0000000140FC3D40
Object_0000000140755B80* sub_000000014168C990();   // 0x000000014168C990
void* sub_00000001416C4970(void*, void*);   // 0x00000001416C4970
void* sub_00000001416C6180(Object_1416C6180*);   // 0x00000001416C6180
void* sub_00000001416C61E0(void*);   // 0x00000001416C61E0
void* sub_00000001416C6F30(void*, void*);   // 0x00000001416C6F30
void* sub_00000001416C6FA0(void*, void*);   // 0x00000001416C6FA0
int sub_00000001416C7D00(void*);   // 0x00000001416C7D00

// 0x00000001416BA240
void* sub_00000001416BA240(Object_1416BA240* pArg1, int nArg2)
{
    void* pLocal1 = 0;
    if (pArg1->n300 == 5)
    {
        if (nArg2 >= 0 && nArg2 < sub_00000001416C7D00(&pArg1->n390))
        {
            void* pLocal2 = &pArg1->n390;
            Object_1416BA240_1* pLocal3 = (Object_1416BA240_1*)sub_00000001416C4970(pLocal2, (void*)(long long)nArg2);
            if (!pLocal3->n04)
            {
                if (g_000000014AAE1D71)
                {
                    void* pLocal4 = sub_00000001416C6180((Object_1416C6180*)sub_000000014168C990());
                    void* pLocal5 = (void*)(long long)((Object_1416BA240_2*)sub_0000000140FC3D40(&pLocal3->n08))->n00;
                    pLocal1 = ((Object_1416BA240_3*)sub_00000001416C6FA0(pLocal4, pLocal5))->p00;
                }
                else
                {
                    void* pLocal6 = sub_00000001416C61E0(sub_000000014168C990());
                    if (sub_00000001406A37A0(&pLocal3->n08))
                    {
                        pLocal1 = pLocal6 ? ((Object_1416BA240_4*)sub_00000001416C6F30(pLocal6, (void*)(long long)((Object_1416BA240_2*)sub_0000000140FC3D40(&pLocal3->n08))->n00))->p00 : 0;
                    }
                }
            }
        }
    }
    else
    {
        if ((sub_0000000140336690() || sub_0000000140481490()) && !pArg1->n300 && nArg2 >= 0 && nArg2 < ((Interface_1416BA240*)pArg1)->vf25())
        {
            if (g_000000014AAE1D71)
            {
                void* pLocal7 = sub_00000001416C6180((Object_1416C6180*)sub_000000014168C990());
                pLocal1 = ((Object_1416BA240_3*)sub_00000001416C6FA0(pLocal7, (void*)(long long)nArg2))->p00;
            }
            else
            {
                void* pLocal8 = sub_00000001416C61E0(sub_000000014168C990());
                pLocal1 = pLocal8 ? ((Object_1416BA240_4*)sub_00000001416C6F30(pLocal8, (void*)(long long)nArg2))->p00 : 0;
            }
        }
    }
    return pLocal1;
}
