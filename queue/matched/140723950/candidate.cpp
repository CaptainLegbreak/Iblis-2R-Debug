// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14088DBF0;
struct Object_140890D60;
struct UNIT;
struct Interface_140723950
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
    virtual void* vf25(void*);
    virtual void vf26(void*);
    virtual void vf27(void*, unsigned char);
    virtual void vf28(void*);
};

int sub_0000000140367E00();   // 0x0000000140367E00
int sub_0000000140368D00();   // 0x0000000140368D00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
bool sub_00000001404D0430();   // 0x00000001404D0430
int sub_0000000140536D40();   // 0x0000000140536D40
void* GetItemInCursor();   // 0x000000014054CA80
bool sub_0000000140550B90(void*);   // 0x0000000140550B90
bool sub_0000000140550CC0(void*);   // 0x0000000140550CC0
bool sub_0000000140551010(UNIT*);   // 0x0000000140551010
bool sub_00000001405510D0(void*);   // 0x00000001405510D0
void* sub_0000000140601530(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
int sub_00000001406509C0(void*);   // 0x00000001406509C0
bool sub_0000000140746560();   // 0x0000000140746560
void* sub_000000014088DBF0(Object_14088DBF0*);   // 0x000000014088DBF0
void* sub_0000000140890D60(Object_140890D60*, void*);   // 0x0000000140890D60
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
int sub_0000000140A45440(UNIT*);   // 0x0000000140A45440
int sub_00000001436F0B20_IsKeyDown(int);   // 0x00000001436F0B20

// 0x0000000140723950
void sub_0000000140723950(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_000000014088DBF0((Object_14088DBF0*)pArg1);
    if (sub_0000000140368D00() || !pLocal1 || UnitIsDead((UNIT*)pLocal1) || sub_0000000140536D40() == 5 || *(int*)&pArg2 < 0)
    {
        return;
    }
    void* pLocal2 = GetItemInCursor();
    void* pLocal3 = ((Interface_140723950*)pArg1)->vf25(&pArg2);
    if (pLocal2 && sub_0000000140A45440((UNIT*)pLocal2))
    {
        ((Interface_140723950*)pArg1)->vf28(&pArg2);
        return;
    }
    if (!pLocal2)
    {
        bool nLocal4 = pLocal1 == sub_000000014039CEC0(sub_0000000140367E00());
        if (pLocal3 && nLocal4 && !sub_00000001406509C0(pLocal3) && sub_00000001404D0430())
        {
            unsigned char nLocal5 = 0;
            if (sub_00000001436F0B20_IsKeyDown(17))
            {
                if (sub_00000001404032B0(25))
                {
                    if (sub_0000000140551010((UNIT*)pLocal3))
                    {
                        ((Interface_140723950*)pArg1)->vf27(&pArg2, 3);
                        nLocal5 = 1;
                    }
                }
                else
                {
                    if (sub_00000001404032B0(24))
                    {
                        if (sub_00000001436F0B20_IsKeyDown(16))
                        {
                            if (sub_0000000140746560())
                            {
                                ((Interface_140723950*)pArg1)->vf27(&pArg2, 3);
                                nLocal5 = 1;
                            }
                        }
                        else
                        {
                            if (sub_00000001405510D0(pLocal3))
                            {
                                sub_0000000140890D60((Object_140890D60*)pArg1, &pArg2);
                                nLocal5 = 1;
                            }
                            else
                            {
                                if (sub_0000000140550CC0(pLocal3))
                                {
                                    ((Interface_140723950*)pArg1)->vf27(&pArg2, 0);
                                    nLocal5 = 1;
                                }
                            }
                        }
                    }
                    else
                    {
                        if (sub_00000001404032B0(1) && !sub_00000001404032B0(22) && !sub_00000001404032B0(13) && !sub_00000001404032B0(11))
                        {
                            ((Interface_140723950*)pArg1)->vf27(&pArg2, 255);
                            nLocal5 = 1;
                        }
                    }
                }
            }
            else
            {
                if (sub_00000001436F0B20_IsKeyDown(16))
                {
                    if (sub_0000000140550B90(pLocal3) && !sub_00000001404032B0(22))
                    {
                        ((Interface_140723950*)pArg1)->vf27(&pArg2, 0);
                        nLocal5 = 1;
                    }
                }
                else
                {
                    ((Interface_140723950*)pArg1)->vf26(&pArg2);
                    nLocal5 = 1;
                }
            }
            if (!nLocal5)
            {
                sub_0000000140601530(3, 0, 0, 0, 0);
            }
        }
    }
}
