// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Element_1405319C0;
struct Element_140531BC0;
struct Object_14051F280;
struct Object_14051F280_1;
struct Object_14051F280_2;
struct Object_14051F280_3;
struct Object_14051F280
{
    char _unk0x00[0x1950];
    unsigned char n1950;                // 0x1950
    char _unk0x1951[0x657];
    unsigned char n1FA8;                // 0x1FA8
    char _unk0x1FA9[0xDF];
    unsigned char n2088;                // 0x2088
    char _unk0x2089[0xDF];
    unsigned char n2168;                // 0x2168
    char _unk0x2169[0xDF];
    unsigned char n2248;                // 0x2248
    char _unk0x2249[0xDF];
    unsigned char n2328;                // 0x2328
    char _unk0x2329[0xDF];
    unsigned char n2408;                // 0x2408
    char _unk0x2409[0x2DF];
    unsigned char n26E8;                // 0x26E8
    char _unk0x26E9[0x374F7];
    unsigned char n39BE0;               // 0x39BE0
};
struct Object_14051F280_1
{
    char _unk0x00[0x24];
    int n24;                            // 0x24
    char _unk0x28[0x40];
    int n68;                            // 0x68
};
struct Object_14051F280_2
{
    char _unk0x00[0x38];
    unsigned int n38;                   // 0x38
    char _unk0x3C[0x4];
    unsigned char n40;                  // 0x40
    char _unk0x41[0xDF];
    unsigned char n120;                 // 0x120
};
struct Object_14051F280_3
{
    unsigned char n00;                  // 0x00
};

struct Array_1405319C0
{
    Element_1405319C0& operator[](unsigned long long);   // 0x00000001405319C0
    void* _unk0x00[1];
};
struct Vector_140531BC0
{
    Element_140531BC0& operator[](unsigned long long);   // 0x0000000140531BC0
    void* _unk0x00[1];
};
bool sub_0000000140336790();   // 0x0000000140336790
int sub_0000000140369110();   // 0x0000000140369110
bool sub_0000000140526240(void*, int, void*);   // 0x0000000140526240
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014051F280
void sub_000000014051F280(Object_14051F280* pArg1, int nArg2, int nArg3, int nArg4)
{
    if (!sub_0000000140336790())
    {
        return;
    }
    Object_14051F280_1* pLocal1 = (Object_14051F280_1*)&((Array_1405319C0*)(&pArg1->n1950))->operator[]((unsigned long long)(unsigned int)nArg2);
    switch (nArg3)
    {
    case 0:
        break;
    case 1:
        sub_0000000140526240(&pArg1->n1FA8, nArg2, &pArg1->n39BE0);
        return;
    case 2:
        sub_0000000140526240(&pArg1->n2088, nArg2, &pArg1->n39BE0);
        return;
    case 3:
        sub_0000000140526240(&pArg1->n2168, nArg2, &pArg1->n39BE0);
        return;
    case 4:
    {
        bool nLocal2 = !pLocal1->n68;
        if (nArg4 == -1)
        {
            nArg4 = pLocal1->n24;
            nLocal2 = 1;
        }
        else
        {
            if (!nLocal2 && ((Object_14051F280_2*)&((Vector_140531BC0*)(&pArg1->n26E8))->operator[]((long long)nArg4))->n38 > 0)
            {
                nLocal2 = (unsigned int)(sub_0000000140369110() - pLocal1->n68) > ((Object_14051F280_2*)&((Vector_140531BC0*)(&pArg1->n26E8))->operator[]((long long)nArg4))->n38;
            }
        }
        if (nLocal2)
        {
            pLocal1->n68 = sub_0000000140369110();
            unsigned char nLocal3 = 0;
            if (nArg4 != -1)
            {
                nLocal3 = (unsigned char)sub_0000000140526240(&((Object_14051F280_2*)&((Vector_140531BC0*)(&pArg1->n26E8))->operator[]((long long)nArg4))->n40, nArg2, &((Object_14051F280_3*)(&pArg1->n39BE0))->n00);
            }
            if (!nLocal3)
            {
                sub_0000000140526240(&pArg1->n2248, nArg2, &pArg1->n39BE0);
            }
        }
        break;
    }
    case 5:
        if (nArg4 != -1)
        {
            sub_0000000140526240(&((Object_14051F280_2*)&((Vector_140531BC0*)(&pArg1->n26E8))->operator[]((long long)nArg4))->n120, nArg2, &((Object_14051F280_3*)(&pArg1->n39BE0))->n00);
        }
        break;
    case 6:
        sub_0000000140526240(&pArg1->n2328, nArg2, &pArg1->n39BE0);
        return;
    case 7:
        sub_0000000140526240(&pArg1->n2408, nArg2, &pArg1->n39BE0);
        return;
    default:
        LogWrite("\"Rumble\"", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\ControllerManager.cpp", 0x4B5, "Invalid rumble type %d", nArg3);
    }
}
