// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140E82C40;
struct Object_140E82C40_1;
struct Object_140E82C40_3;
struct Object_140E82C40_4;
struct Object_140E82C40
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
};
struct Object_140E82C40_1
{
    char _unk0x00[0xE0];
    unsigned char aE0[30];
    unsigned char aFE[1];
};
struct UNIT
{
    char _unk0x00[0xC];
    int dwMode;                         // 0x0C
};
struct Object_140E82C40_3
{
    char _unk0x00[0x85];
    unsigned char n85;                  // 0x85
};
struct Object_140E82C40_4
{
    unsigned char n00;                  // 0x00
};

int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720
void UNITS_FreeCollisionPath(UNIT*);   // 0x00000001409F8660
void* sub_0000000140A82780(unsigned char, int);   // 0x0000000140A82780
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E82C40
void sub_0000000140E82C40(Object_140E82C40* pArg1, UNIT* pArg2)
{
    unsigned short nLocal1 = (unsigned short)UnitGetMode((UNIT const*)pArg2);
    if (nLocal1 == 1)
    {
        int nLocal2 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 166);
        unsigned char nLocal3 = pArg1->n106;
        Object_140E82C40_1* pLocal4 = (Object_140E82C40_1*)sub_0000000140A82780(nLocal3, nLocal2);
        if (pLocal4->aFE[2])
        {
            pArg2->dwMode = 2;
            int nLocal5 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\ObjMode.cpp", 170);
            unsigned char nLocal6 = pArg1->n106;
            void* pLocal7 = &((Object_140E82C40_3*)sub_0000000140A82780(nLocal6, nLocal5))->n85;
            unsigned long long nLocal8 = (unsigned long long)UnitGetMode((UNIT const*)pArg2);
            sub_00000001409F4720((UNIT*)pArg2, ((Object_140E82C40_4*)((char*)pLocal7 + nLocal8))->n00);
            if (!pLocal4->aE0[2])
            {
                UNITS_FreeCollisionPath((UNIT*)pArg2);
            }
        }
    }
}
