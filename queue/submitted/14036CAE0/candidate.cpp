// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140390C50;
struct Object_140399FA0;

extern int g_0000000149D2BB14;   // 0x0000000149D2BB14
void* sub_0000000140371B20();   // 0x0000000140371B20
void* sub_000000014038DFE0(void*);   // 0x000000014038DFE0
bool GameShouldExitGame();   // 0x000000014038F3E0
float sub_0000000140390C50(Object_140390C50*);   // 0x0000000140390C50
void* sub_00000001403980D0(void*);   // 0x00000001403980D0
void sub_0000000140399FA0(Object_140399FA0*, unsigned char);   // 0x0000000140399FA0
void sub_00000001404916C0();   // 0x00000001404916C0
void* sub_00000001404BA630();   // 0x00000001404BA630
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180

// 0x000000014036CAE0
void sub_000000014036CAE0()
{
    void* pLocal1 = sub_00000001404BA630();
    if (g_0000000149D2BB14 != 0 && pLocal1)
    {
        unsigned char nLocal2 = 0;
        if (sub_00000001409A5180(pLocal1, 6, 0) && !sub_00000001409A5180(pLocal1, 7, 0))
            nLocal2 = 1;
        else if (sub_00000001409A5180(pLocal1, 14, 0) && !sub_00000001409A5180(pLocal1, 15, 0))
            nLocal2 = 1;
        else if (sub_00000001409A5180(pLocal1, 22, 0) && !sub_00000001409A5180(pLocal1, 23, 0))
            nLocal2 = 1;
        else if (sub_00000001409A5180(pLocal1, 27, 0) && !sub_00000001409A5180(pLocal1, 28, 0))
            nLocal2 = 1;
        if (nLocal2)
        {
            Object_140390C50* pLocal3 = (Object_140390C50*)sub_0000000140371B20();
            Object_140399FA0* pLocal4 = (Object_140399FA0*)sub_00000001403980D0(sub_000000014038DFE0(pLocal3));
            sub_0000000140399FA0(pLocal4, 1);
            sub_0000000140390C50(pLocal3);
        }
    }
    if (GameShouldExitGame() && pLocal1 && !sub_00000001409A5180(pLocal1, 40, 0))
        sub_0000000140390C50((Object_140390C50*)sub_0000000140371B20());
    sub_00000001404916C0();
}
