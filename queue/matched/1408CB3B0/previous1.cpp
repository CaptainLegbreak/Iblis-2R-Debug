// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1408CBF00;
struct Object_140C6BB50;
struct UNIT;
struct Interface_1408CB3B0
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
    virtual void vf26(void*);
    virtual void vf27(void*, unsigned char);
};

void* GetItemInCursor();   // 0x000000014054CA80
bool sub_0000000140550B90(void*);   // 0x0000000140550B90
bool sub_0000000140551C50(UNIT*);   // 0x0000000140551C50
bool sub_0000000140552540(int);   // 0x0000000140552540
void sub_00000001405527E0(UNIT*, UNIT*);   // 0x00000001405527E0
void* sub_0000000140601530(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
int sub_000000014064FEF0(void*);   // 0x000000014064FEF0
bool sub_0000000140746560();   // 0x0000000140746560
bool sub_0000000140746620();   // 0x0000000140746620
void sub_00000001408CB180(Object_1408CBF00*);   // 0x00000001408CB180
void* sub_00000001408CBE70(void*);   // 0x00000001408CBE70
void* sub_00000001408CBF00(Object_1408CBF00*);   // 0x00000001408CBF00
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
bool sub_0000000140C6BB50(Object_140C6BB50*);   // 0x0000000140C6BB50
int sub_00000001436F0B20_IsKeyDown(int);   // 0x00000001436F0B20

// 0x00000001408CB3B0
void sub_00000001408CB3B0(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001408CBE70(pArg1);
    void* pLocal2 = sub_00000001408CBF00((Object_1408CBF00*)pArg1);
    unsigned char nLocal3 = (unsigned char)sub_0000000140C6BB50((Object_140C6BB50*)pLocal2);
    void* pLocal4 = GetItemInCursor();
    if (!pLocal4 && nLocal3)
    {
        unsigned char nLocal5 = 0;
        if (sub_00000001436F0B20_IsKeyDown(17))
        {
            if (sub_00000001436F0B20_IsKeyDown(16) && sub_0000000140746560())
            {
                ((Interface_1408CB3B0*)pArg1)->vf27(&pArg2, 3);
                nLocal5 = 1;
            }
            else
            {
                if (sub_0000000140550B90(pLocal2))
                {
                    ((Interface_1408CB3B0*)pArg1)->vf27(&pArg2, 0);
                    nLocal5 = 1;
                }
            }
        }
        else
        {
            if (sub_00000001436F0B20_IsKeyDown(16))
            {
                if (sub_0000000140746620() && sub_0000000140551C50((UNIT*)pLocal2))
                {
                    sub_00000001408CB180((Object_1408CBF00*)pArg1);
                    nLocal5 = 1;
                }
            }
            else
            {
                ((Interface_1408CB3B0*)pArg1)->vf26(&pArg2);
                nLocal5 = 1;
            }
        }
        if (!nLocal5)
        {
            sub_0000000140601530(3, 0, 0, 0, 0);
        }
        return;
    }
    if (pLocal4 && !sub_0000000140552540(UnitGetIdEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\AdvancedStashSlotWidget.cpp", 311)))
    {
        sub_00000001405527E0((UNIT*)pLocal4, (UNIT*)pLocal1);
        if ((unsigned int)nLocal3 < 99)
        {
            sub_0000000140601530(sub_000000014064FEF0(pLocal4), 0, 0, 0, 0);
        }
    }
}
