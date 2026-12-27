// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct ROOM;
struct Object_140DAF190;
struct Object_140DAF190_1;
struct Object_140DAF190_2;
struct Object_140DAF190_3;
struct Object_140DAF190_4;
struct Object_140DAF190_5;
struct Object_140DAF190
{
    int n00;                            // 0x00
};
struct Object_140DAF190_1
{
    Object_140DAF190* p00;              // 0x00
    Object_140DAF190_2* p08;            // 0x08
    Object_140DAF190_4* p10;            // 0x10
    void* p18;                          // 0x18
};
struct Object_140DAF190_2
{
    unsigned char n00;                  // 0x00
};
struct Object_140DAF190_3
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
};
struct Object_140DAF190_4
{
    Object_140DAF190_3* p00;            // 0x00
};
struct Object_140DAF190_5
{
    int n00;                            // 0x00
};

int RoomGetLevelID(void*);   // 0x000000014090C630
unsigned char sub_00000001409A5C40(unsigned char, int);   // 0x00000001409A5C40
bool UnitGetType(UNIT*);   // 0x00000001409F3CD0
// iblis: differs the caller takes one byte
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_0000000140B157D0(void*, void*, unsigned char, int);   // 0x0000000140B157D0
void sub_0000000140B15820(void*, void*, unsigned short, int);   // 0x0000000140B15820
void sub_0000000140B15870(void*, void*, int, int);   // 0x0000000140B15870
void* sub_0000000140C99A20(UNIT*);   // 0x0000000140C99A20
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140DAF190
void sub_0000000140DAF190(Object_140DAF190_1* pArg1, void* pArg2, Object_140DAF190_5* pArg3)
{
    int nLocal1 = 0;
    for (; nLocal1 < 128; ++nLocal1)
    {
        void* pLocal2 = (void*)((long long*)pArg2)[nLocal1];
        while (pLocal2)
        {
            int nLocal3 = UnitGetIdEx((UNIT*)pLocal2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Debug\\SDebugReader.cpp", 321);
            unsigned short nLocal4 = (unsigned short)UnitGetClassEx((UNIT*)pLocal2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Debug\\SDebugReader.cpp", 322);
            char nLocal5 = (char)UnitGetType((UNIT*)pLocal2);
            short nLocal6 = 0;
            void* pLocal7 = UnitGetRoom((UNIT*)pLocal2);
            if (pLocal7)
            {
                nLocal6 = (short)RoomGetLevelID(pLocal7);
            }
            pLocal2 = sub_0000000140C99A20((UNIT*)pLocal2);
            if (pArg1->p00->n00 < 6 && pArg1->p00->n00 != nLocal5)
            {
                continue;
            }
            if (pArg1->p08->n00 < 5 && pArg1->p08->n00 != sub_00000001409A5C40(pArg1->p10->p00->n106, nLocal6))
            {
                continue;
            }
            void* pLocal8 = pArg1->p18;
            sub_0000000140B15870(pLocal8, (void*)"UnitList#ID", nLocal3, pArg3->n00);
            void* pLocal9 = pArg1->p18;
            sub_0000000140B15820(pLocal9, (void*)"UnitList#Class", nLocal4, pArg3->n00);
            void* pLocal10 = pArg1->p18;
            sub_0000000140B15820(pLocal10, (void*)"UnitList#Level", (unsigned short)nLocal6, pArg3->n00);
            void* pLocal11 = pArg1->p18;
            sub_0000000140B157D0(pLocal11, (void*)"UnitList#Type", (unsigned char)nLocal5, pArg3->n00);
            ++pArg3->n00;
        }
    }
}
