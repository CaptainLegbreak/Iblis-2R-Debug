// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1416F3A30_2;
struct Object_1416F46C0;
struct Object_1416F46C0_1;
struct Object_1416F46C0_2;
struct Object_1416F46C0_3;
struct Object_1416F46C0_4;
struct Object_1416F46C0_5;
struct BinField
{
    const char* szName;
    int nType;
    int nLength;
    long long nOffset;
    void* pLink;
};
struct Object_1416F46C0
{
    void* _unk0x00[3];
};
struct Object_1416F46C0_1
{
    void* _unk0x00[3];
};
struct Object_1416F46C0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_1416F46C0_3
{
    char _unk0x00[0x1C0];
    unsigned char n1C0;                 // 0x1C0
};
struct Object_1416F46C0_4
{
    char _unk0x00[0x80];
    int n80;                            // 0x80
    char _unk0x84[0xC];
    int n90;                            // 0x90
    char _unk0x94[0x34];
    int nC8;                            // 0xC8
    int nCC;                            // 0xCC
    char _unk0xD0[0x5E];
    short n12E;                         // 0x12E
};
struct Object_1416F46C0_5
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};

extern char g_0000000145FCEFB5[];   // 0x0000000145FCEFB5
extern char g_0000000145FCEFB6[];   // 0x0000000145FCEFB6
extern char g_0000000149A21E00[];   // 0x0000000149A21E00
extern char g_0000000149A22B48[];   // 0x0000000149A22B48
extern char g_000000014ADC94C0[];   // 0x000000014ADC94C0
extern char g_000000014ADC94D8[];   // 0x000000014ADC94D8
extern char g_000000014ADC94E8[];   // 0x000000014ADC94E8
extern char g_000000014ADC94F0[];   // 0x000000014ADC94F0
extern char g_000000014ADC9508[];   // 0x000000014ADC9508
extern Object_1416F3A30_2 g_000000014ADC9550[];   // 0x000000014ADC9550
extern int g_000000014ADCA144;   // 0x000000014ADCA144
extern char g_000000014ADCA150[];   // 0x000000014ADCA150
extern int g_000000014ADCA89C;   // 0x000000014ADCA89C
void* sub_000000014068AD90(void*);   // 0x000000014068AD90
void* sub_0000000140735FB0(void*);   // 0x0000000140735FB0
void* sub_000000014093B600(void*, unsigned char, void*, void*, void*, void*);   // 0x000000014093B600
void sub_0000000140947BB0(void*);   // 0x0000000140947BB0
void sub_0000000140948090(void*);   // 0x0000000140948090
void sub_00000001409497D0(void*, void*);   // 0x00000001409497D0
void* sub_000000014097B260(void*, unsigned char, void*, void*, void*, void*);   // 0x000000014097B260
void sub_000000014098B440(void*, void*);   // 0x000000014098B440
void D2COMP_LoadItems(unsigned char);   // 0x00000001416F5190
int sub_00000001416F5810(int, int);   // 0x00000001416F5810
int sub_00000001416F59E0(int);   // 0x00000001416F59E0
void sub_00000001416F6EE0(void*);   // 0x00000001416F6EE0
void* sub_00000001419D8A80(void*, int);   // 0x00000001419D8A80

// 0x00000001416F46C0
void sub_00000001416F46C0(unsigned char nArg1)
{
    if (!g_000000014ADCA89C)
    {
        g_000000014ADCA89C = 1;
        sub_00000001416F6EE0(g_000000014ADC9550);
        BinField aLocal2[] = 
    {
        {"code", 10, 0, 0, g_000000014ADC94E8},
        {"equiv1", 15, 0, 4, g_000000014ADC94E8},
        {"equiv2", 15, 0, 6, g_000000014ADC94E8},
        {"repair", 4, 0, 8, nullptr},
        {"body", 4, 0, 9, nullptr},
        {"shoots", 15, 0, 12, g_000000014ADC94E8},
        {"quiver", 15, 0, 14, g_000000014ADC94E8},
        {"throwable", 4, 0, 16, nullptr},
        {"reload", 4, 0, 17, nullptr},
        {"reequip", 4, 0, 18, nullptr},
        {"autostack", 4, 0, 19, nullptr},
        {"magic", 4, 0, 20, nullptr},
        {"normal", 4, 0, 22, nullptr},
        {"beltable", 4, 0, 23, nullptr},
        {"varinvgfx", 4, 0, 34, nullptr},
        {"invgfx1", 1, 31, 35, nullptr},
        {"invgfx2", 1, 31, 67, nullptr},
        {"invgfx3", 1, 31, 99, nullptr},
        {"invgfx4", 1, 31, 131, nullptr},
        {"invgfx5", 1, 31, 163, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
        *(long long*)g_000000014ADC94E8 = (long long)sub_00000001419D8A80((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Win\\src\\D2Comp.cpp", 544);
        Object_1416F46C0 tLocal1;
        sub_000000014098B440(g_000000014ADC94F0, sub_000000014097B260(&tLocal1, nArg1, (void*)"itemtypes", aLocal2, (void*)"itemtypes", g_0000000145FCEFB5));
        sub_0000000140948090(&tLocal1);
        BinField aLocal4[] = 
    {
        {"code", 10, 0, 0, g_000000014ADC94D8},
        {"end", 0, 0, 0, nullptr}
    };
        *(long long*)g_000000014ADC94D8 = (long long)sub_00000001419D8A80((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Win\\src\\D2Comp.cpp", 552);
        Object_1416F46C0_1 tLocal3;
        sub_00000001409497D0(g_000000014ADC94C0, sub_000000014093B600(&tLocal3, nArg1, (void*)"hitclass", aLocal4, (void*)"hitclass", g_0000000145FCEFB6));
        sub_0000000140947BB0(&tLocal3);
        D2COMP_LoadItems(nArg1);
        ((Object_1416F46C0_2*)g_000000014ADC9550)[1].n00 = 0x2074696C;
        ((Object_1416F46C0_2*)g_000000014ADC9550)[1].n08 = 3;
        ((Object_1416F46C0_2*)g_000000014ADC9550)[1].n04 = ((int*)g_0000000149A22B48)[0];
        ((Object_1416F46C0_2*)g_000000014ADC9550)[2].n00 = 0x2064656D;
        ((Object_1416F46C0_2*)g_000000014ADC9550)[2].n08 = 3;
        ((Object_1416F46C0_2*)g_000000014ADC9550)[2].n04 = ((int*)g_0000000149A22B48)[0];
        ((Object_1416F46C0_2*)g_000000014ADC9550)[3].n00 = 0x20797668;
        ((Object_1416F46C0_2*)g_000000014ADC9550)[3].n08 = 3;
        ((Object_1416F46C0_2*)g_000000014ADC9550)[3].n04 = ((int*)g_0000000149A22B48)[0];
        int nLocal5 = 4;
        void* pLocal6 = g_000000014ADC9508;
        Object_1416F46C0_3* pLocal7 = (Object_1416F46C0_3*)sub_0000000140735FB0(pLocal6);
        void* pLocal8 = sub_000000014068AD90(pLocal6);
        for (; pLocal7 != pLocal8; pLocal7 = (Object_1416F46C0_3*)(&pLocal7->n1C0))
        {
            Object_1416F46C0_4* pLocal9 = (Object_1416F46C0_4*)pLocal7;
            int nLocal10 = pLocal9->n90 ? pLocal9->n90 : pLocal9->n80;
            int nLocal11 = 1;
            if ((!sub_00000001416F5810(pLocal9->n12E, 45) && !sub_00000001416F5810(pLocal9->n12E, 3) && !sub_00000001416F5810(pLocal9->n12E, 51) && !sub_00000001416F5810(pLocal9->n12E, 37)) || sub_00000001416F5810(pLocal9->n12E, 76))
            {
                nLocal11 = 0;
            }
            int nLocal12 = 0;
            for (; nLocal12 < nLocal5; ++nLocal12)
            {
                if (((Object_1416F46C0_2*)g_000000014ADC9550)[nLocal12].n00 == nLocal10)
                {
                    nLocal11 = 0;
                    break;
                }
            }
            if (nLocal11 == 1)
            {
                int nLocal13 = nLocal5;
                while ((sub_00000001416F5810(((Object_1416F46C0_5*)g_0000000149A21E00)[nLocal13].n08, 45) && sub_00000001416F5810(pLocal9->n12E, 45)) || (sub_00000001416F5810(((Object_1416F46C0_5*)g_0000000149A21E00)[nLocal13].n08, 50) && sub_00000001416F5810(pLocal9->n12E, 50)) || ((Object_1416F46C0_2*)g_000000014ADC9550)[nLocal13].n00)
                {
                    ++nLocal13;
                    if (nLocal13 >= 255)
                    {
                        break;
                    }
                }
                if (nLocal13 >= 255)
                {
                    nLocal13 = nLocal5;
                }
                ((Object_1416F46C0_2*)g_000000014ADC9550)[nLocal13].n00 = nLocal10;
                ((Object_1416F46C0_2*)g_000000014ADC9550)[nLocal13].n08 = pLocal9->n12E;
                ((Object_1416F46C0_2*)g_000000014ADC9550)[nLocal13].n04 = ((int*)g_0000000149A22B48)[sub_00000001416F59E0(pLocal9->nC8)];
                ((int*)g_000000014ADCA150)[nLocal13] = ((int*)g_0000000149A22B48)[sub_00000001416F59E0(pLocal9->nCC)];
                if (nLocal5 == nLocal13)
                {
                    ++nLocal5;
                }
            }
        }
        g_000000014ADCA144 = 255;
    }
}
