// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14088DBF0;
struct Object_1409F4B40;
struct UNIT;
struct Object_1408C4600;
struct Object_1408C4600_1;
struct Object_1408C4600_2;
struct Object_1408C4600
{
    char _unk0x00[8];
};
struct Object_1408C4600_1
{
    int n00;                            // 0x00
};
struct Object_1408C4600_2
{
    char _unk0x00[0x5D8];
    int n5D8;                           // 0x5D8
};

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_000000014054CB00(void*, unsigned char);   // 0x000000014054CB00
void sub_000000014054D320(void*, int, unsigned char, int, unsigned char);   // 0x000000014054D320
void sub_000000014054FAA0(UNIT*, int, unsigned char);   // 0x000000014054FAA0
void* sub_0000000140550C10(void*);   // 0x0000000140550C10
void sub_000000014055D6A0(void*);   // 0x000000014055D6A0
bool sub_0000000140561840(void*);   // 0x0000000140561840
void* sub_0000000140562960(void*);   // 0x0000000140562960
void* sub_000000014088DBF0(Object_14088DBF0*);   // 0x000000014088DBF0
void* UNITS_GetInventory(Object_1409F4B40*, void*, int);   // 0x00000001409F4B40
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0

// 0x00000001408C4600
void sub_00000001408C4600(Object_1408C4600_2* pArg1, void* pArg2, unsigned char nArg3)
{
    unsigned char nLocal1 = 1;
    void* pLocal2 = sub_000000014088DBF0((Object_14088DBF0*)pArg1);
    if (pLocal2 == sub_000000014039CEC0(sub_0000000140367E00()))
    {
        int nLocal3 = -1;
        if (nArg3 == 4)
        {
            Object_1408C4600 tLocal4;
            sub_0000000140550C10(&tLocal4);
            if (sub_0000000140561840(&tLocal4))
            {
                nLocal3 = ((Object_1408C4600_1*)sub_0000000140562960(&tLocal4))->n00;
            }
            sub_000000014055D6A0(&tLocal4);
        }
        if (nArg3 == 255)
        {
            int nLocal5 = pArg1->n5D8;
            void* pLocal6 = UNITS_GetInventory((Object_1409F4B40*)sub_000000014039CEC0(sub_0000000140367E00()), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\InventorySlotWidget.cpp", 211);
            sub_000000014054CB00(sub_0000000140A6C8B0(pLocal6, nLocal5), 1);
        }
        else
        {
            sub_000000014054D320(0, pArg1->n5D8, 1, nLocal3, nArg3);
        }
        return;
    }
    sub_000000014054FAA0((UNIT*)pLocal2, pArg1->n5D8, 1);
}
