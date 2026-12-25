// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145127B20;
struct Object_145127D70;
struct Object_145127F90;
struct Object_1452FCB00;
struct Object_1452FCB00_1;
struct Object_1452FCB00_2;
struct Object_1452FCB00_3;
struct Object_1452FCB00_4;
struct Object_1452FCB00_5;
struct Object_1452FCB00_6;
struct Object_1452FCB00
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x27];
    unsigned char n78;                  // 0x78
    char _unk0x79[0x27];
    void* pA0;                          // 0xA0
    char _unk0xA8[0x8];
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x17];
    unsigned char nC8;                  // 0xC8
    char _unk0xC9[0x17];
    void* pE0;                          // 0xE0
    void* pE8;                          // 0xE8
    unsigned char nF0;                  // 0xF0
};
struct Object_1452FCB00_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                  // 0x04
    unsigned char n05;                  // 0x05
    char _unk0x06[0x2];
    void* p08;                          // 0x08
};
struct Object_1452FCB00_2
{
    void* p00;                          // 0x00
};
struct Object_1452FCB00_3
{
    unsigned char n00;                  // 0x00
};
struct Object_1452FCB00_4
{
    unsigned char n00;                  // 0x00
};
struct Object_1452FCB00_5
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_1452FCB00_6
{
    char _unk0x00[0x68];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x97];
};

extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void* sub_000000014033AC50(void*, void*);   // 0x000000014033AC50
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void sub_000000014038C0B0(void*);   // 0x000000014038C0B0
void sub_00000001403965F0(void*);   // 0x00000001403965F0
void* sub_000000014039A0F0(void*);   // 0x000000014039A0F0
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_00000001404856B0(void**, void**);   // 0x00000001404856B0
bool sub_000000014067AF40(void*);   // 0x000000014067AF40
bool sub_0000000141A09A40(void*);   // 0x0000000141A09A40
void sub_0000000141A0A280(void*, void*);   // 0x0000000141A0A280
void* sub_0000000144AF5490(void*);   // 0x0000000144AF5490
void Trap();   // 0x00000001450398C0
void sub_000000014506F6A0(void*, unsigned char);   // 0x000000014506F6A0
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(Object_145127B20*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
void sub_0000000145302460(void*, void*, void*);   // 0x0000000145302460
void* sub_0000000145304D30(void*, void*);   // 0x0000000145304D30
void* sub_0000000145304DB0(void*);   // 0x0000000145304DB0
void sub_0000000145306930(void*, int, unsigned char);   // 0x0000000145306930
void sub_0000000145308A40(void*);   // 0x0000000145308A40

// 0x00000001452FCB00
bool sub_00000001452FCB00(Object_1452FCB00* pArg1, unsigned char nArg2)
{
    void* pLocal1 = (void*)((long long)sub_0000000144AF5490(&pArg1->nB0) + (long long)pArg1->pE0);
    void* pLocal2 = (char*)sub_0000000144AF5490(&pArg1->nB0) + (long long)sub_000000014039A0F0(&pArg1->nB0);
    void* pLocal3 = (void*)((char*)((Object_1452FCB00_1*)sub_0000000145304DB0(&pArg1->nC8))->p08 - (char*)pArg1->pE8);
    void* pLocal4 = (void*)((char*)pLocal2 - (char*)pLocal1);
    unsigned long long nLocal5 = (unsigned long long)((Object_1452FCB00_2*)sub_00000001404856B0(&pLocal4, &pLocal3))->p00;
    void* pLocal6 = pArg1->pA0;
    sub_0000000145302460(pLocal6, pLocal1, (char*)pLocal1 + nLocal5);
    pArg1->pE0 = (void*)((long long)pArg1->pE0 + nLocal5);
    pArg1->pE8 = (void*)((long long)pArg1->pE8 + nLocal5);
    if (sub_000000014033EFC0(pArg1->pA0) != ((Object_1452FCB00_1*)sub_0000000145304DB0(&pArg1->nC8))->p08)
    {
        return true;
    }
    if (((Object_1452FCB00_1*)sub_0000000145304DB0(&pArg1->nC8))->n05)
    {
        Object_1452FCB00_5* pLocal7 = 0;
        unsigned long long nLocal8 = 0;
        for (; (void*)nLocal8 < sub_000000014033EFC0(pArg1->pA0); ++nLocal8)
        {
            void* pLocal9 = &pArg1->nF0;
            int nLocal10 = ((Object_1452FCB00_3*)sub_0000000145304D30(pLocal9, pLocal7))->n00;
            void* pLocal11 = pArg1->pA0;
            Object_1452FCB00_4* pLocal12 = (Object_1452FCB00_4*)sub_000000014033AC50(pLocal11, (void*)nLocal8);
            char nLocal13 = (char)pLocal12->n00;
            pLocal12->n00 = (unsigned char)(nLocal13 ^ nLocal10);
            pLocal7 = (Object_1452FCB00_5*)((unsigned long long)(&pLocal7->n01) % 4);
        }
    }
    int nLocal14 = 1;
    if (((Object_1452FCB00_1*)sub_0000000145304DB0(&pArg1->nC8))->n04 == 2)
    {
        nLocal14 = 1;
    }
    else
    {
        if (((Object_1452FCB00_1*)sub_0000000145304DB0(&pArg1->nC8))->n04 == 1)
        {
            nLocal14 = 2;
        }
        else
        {
            if (((Object_1452FCB00_1*)sub_0000000145304DB0(&pArg1->nC8))->n04 == 9)
            {
                if (sub_0000000141A09A40(&pArg1->n00))
                {
                    void* pLocal15 = pArg1;
                    sub_0000000141A0A280(pLocal15, pArg1->pA0);
                }
                sub_00000001403965F0(pArg1->pA0);
                sub_0000000145308A40(&pArg1->nC8);
                pArg1->pE8 = 0;
                return true;
            }
            else
            {
                if (((Object_1452FCB00_1*)sub_0000000145304DB0(&pArg1->nC8))->n04 == 10)
                {
                    if (sub_0000000141A09A40(&pArg1->n28))
                    {
                        void* pLocal16 = &pArg1->n28;
                        sub_0000000141A0A280(pLocal16, pArg1->pA0);
                    }
                    sub_00000001403965F0(pArg1->pA0);
                    sub_0000000145308A40(&pArg1->nC8);
                    pArg1->pE8 = 0;
                    return true;
                }
                else
                {
                    if (((Object_1452FCB00_1*)sub_0000000145304DB0(&pArg1->nC8))->n04 == 8)
                    {
                        if (sub_000000014067AF40(&pArg1->n50))
                        {
                            sub_000000014038C0B0(&pArg1->n50);
                        }
                        sub_00000001403965F0(pArg1->pA0);
                        sub_0000000145308A40(&pArg1->nC8);
                        pArg1->pE8 = 0;
                        return true;
                    }
                    else
                    {
                        if (sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)g_000000014B89BC88) <= 4 && sub_00000001451276A0(4))
                        {
                            Object_1452FCB00_6 tLocal17;
                            sub_0000000145127D70((Object_145127D70*)(&tLocal17), g_000000014B89BC88, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\NetworkClient\\src\\chromium_websocket.cpp", 319);
                            void* pLocal18 = sub_00000001403BD1A0(&tLocal17.n68, (void*)"Unhandled websocket opcode: ");
                            unsigned char nLocal19 = ((Object_1452FCB00_1*)sub_0000000145304DB0(&pArg1->nC8))->n04;
                            sub_000000014506F6A0(pLocal18, nLocal19);
                            sub_0000000145127F90((Object_145127F90*)(&tLocal17));
                        }
                        if (true)
                        {
                            Trap();
                        }
                        return false;
                    }
                }
            }
        }
    }
    if (pArg1->pE8 == ((Object_1452FCB00_1*)sub_0000000145304DB0(&pArg1->nC8))->p08)
    {
        pArg1->pE8 = 0;
    }
    if (((Object_1452FCB00_1*)sub_0000000145304DB0(&pArg1->nC8))->n00)
    {
        void* pLocal20 = &pArg1->n78;
        sub_0000000145306930(pLocal20, nLocal14, 1);
    }
    else
    {
        void* pLocal21 = &pArg1->n78;
        sub_0000000145306930(pLocal21, nLocal14, 0);
    }
    sub_0000000145308A40(&pArg1->nC8);
    sub_00000001403965F0(pArg1->pA0);
    return true;
}
