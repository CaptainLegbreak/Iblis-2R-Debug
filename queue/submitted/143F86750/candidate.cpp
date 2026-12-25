// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct UNIT;
struct Object_143F86750;
struct Object_143F86750_1;
struct Object_143F86750_2;
struct Object_143F86750_1
{
    int _unk0x00[3];
};
struct Object_143F86750
{
    char _unk0x00[0x168];
    unsigned char n168;                 // 0x168
    char _unk0x169[0x27];
    Object_143F86750_1 a190[20];
    int n280;                           // 0x280
};
struct Object_143F86750_2
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                  // 0x08
};
struct Interface_143F86750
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
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37(void*);
    virtual void vf38(int);
};
struct Interface_143F86750_1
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
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37(void*);
    virtual void vf38(int);
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* sub_0000000143F849E0(void*);   // 0x0000000143F849E0
void* sub_0000000143F88280(void*, void*);   // 0x0000000143F88280

// 0x0000000143F86750
void sub_0000000143F86750(Object_143F86750* pArg1)
{
    unsigned char nLocal1 = 0;
    unsigned char nLocal2 = 0;
    void* pLocal3 = sub_0000000143F849E0(pArg1);
    if (pLocal3)
    {
        int nLocal4 = UnitGetClassEx((UNIT*)pLocal3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\HirelingInventoryPanel.cpp", 792);
        int nLocal5 = 0;
        for (; nLocal5 < pArg1->n280; ++nLocal5)
        {
            Object_143F86750_2* pLocal6 = (Object_143F86750_2*)(&pArg1->a190[nLocal5]);
            if (pLocal6->n00 == nLocal4)
            {
                nLocal1 = pLocal6->n04;
                nLocal2 = pLocal6->n08;
                break;
            }
        }
    }
    void* pLocal7 = sub_0000000143F88280(pArg1, (void*)"slot_right_arm");
    if (pLocal7 && !sub_00000001403975D0(&pArg1->n168))
    {
        ((Interface_143F86750*)pLocal7)->vf37(sub_000000014033DC20(&pArg1->n168));
        ((Interface_143F86750*)pLocal7)->vf38(nLocal1);
        ((Interface_143F86750*)pLocal7)->vf1();
    }
    void* pLocal8 = sub_0000000143F88280(pArg1, (void*)"slot_left_arm");
    if (pLocal8 && !sub_00000001403975D0(&pArg1->n168))
    {
        ((Interface_143F86750_1*)pLocal8)->vf37(sub_000000014033DC20(&pArg1->n168));
        ((Interface_143F86750_1*)pLocal8)->vf38(nLocal2);
        ((Interface_143F86750_1*)pLocal8)->vf1();
    }
}
