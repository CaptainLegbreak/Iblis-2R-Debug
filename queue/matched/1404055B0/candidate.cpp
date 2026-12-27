// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ROOM;
struct UNIT;
struct Object_1404055B0;
struct Object_1404055B0_2;
struct Object_1404055B0_3;
struct Object_1404055B0_4;
struct Object_1404055B0_5;
struct Object_1404055B0_6;
struct Object_1404055B0_7;
struct Object_1404055B0
{
    char _unk0x00[0xFA];
    unsigned char nFA;                  // 0xFA
    char _unk0xFB[0x2C];
    unsigned char n127;                 // 0x127
    char _unk0x128[0x3B];
    unsigned char n163;                 // 0x163
};
struct UNIT
{
    char _unk0x00[0xC];
    int dwMode;                         // 0x0C
};
struct Object_1404055B0_2
{
    char _unk0x00[0x18];
    Object_1404055B0_3* p18;            // 0x18
};
struct Object_1404055B0_3
{
    char _unk0x00[0x80];
    Object_1404055B0_4* p80;            // 0x80
    char _unk0x88[0x10];
    Object_1404055B0_6* p98;            // 0x98
};
struct Object_1404055B0_4
{
    Object_1404055B0_5* p00;            // 0x00
};
struct Object_1404055B0_5
{
    char _unk0x00[0x98];
    Object_1404055B0_7* p98;            // 0x98
};
struct Object_1404055B0_6
{
    int n00;                            // 0x00
    char _unk0x04[0x1DC];
    int n1E0;                           // 0x1E0
};
struct Object_1404055B0_7
{
    int n00;                            // 0x00
    char _unk0x04[0x1DC];
    int n1E0;                           // 0x1E0
};

unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
int sub_00000001409F46F0(void*);   // 0x00000001409F46F0
// iblis: differs the result is used here
int sub_00000001409F4750(void*);   // 0x00000001409F4750
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int ITEMSGetType(void*);   // 0x0000000140A42620
void* sub_0000000140A82780(unsigned char, int);   // 0x0000000140A82780
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001404055B0
void* sub_00000001404055B0(UNIT* pArg1)
{
    void* pLocal1 = 0;
    switch (UnitGetType((UNIT*)pArg1))
    {
    case 0:
    {
        if (UnitGetMode((UNIT const*)pArg1) == 17)
        {
            pLocal1 = (void*)"ControllerInteractButton";
        }
        break;
    }
    case 1:
    {
        if (!sub_00000001409F4750(pArg1) && sub_00000001409F46F0(pArg1))
        {
            pLocal1 = (void*)"ControllerInteractButton";
        }
        break;
    }
    case 4:
    {
        if (ITEMSGetType(pArg1) != 4)
        {
            pLocal1 = (void*)"ControllerInteractButton";
        }
        break;
    }
    case 2:
    {
        unsigned short nLocal2 = (unsigned short)UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ui.cpp", 0x4AA);
        Object_1404055B0* pLocal3 = (Object_1404055B0*)sub_0000000140A82780(UnitGetGameVersion((UNIT const*)pArg1), nLocal2);
        pLocal1 = (void*)"ControllerInteractButton";
        if (pLocal3->n163)
        {
            pLocal1 = (void*)"ControllerInteractButton";
        }
        else
        {
            if (pLocal3->nFA)
            {
                if (pArg1->dwMode == 2 || !pArg1->dwMode || pArg1->dwMode == 6)
                {
                    pLocal1 = (void*)"ControllerInteractButton";
                }
                else
                {
                    pLocal1 = 0;
                }
            }
            else
            {
                if (pLocal3->n127 & 64)
                {
                    pLocal1 = (void*)"ControllerInteractButton";
                }
            }
        }
        break;
    }
    case 5:
    {
        void* pLocal4 = UnitGetRoom((UNIT*)pArg1);
        Object_1404055B0_2* pLocal5 = (Object_1404055B0_2*)pLocal4;
        if (pLocal5->p18 && pLocal5->p18->p98 && pLocal5->p18->p80 && pLocal5->p18->p80->p00 && pLocal5->p18->p80->p00->p98)
        {
            if (pLocal5->p18->p98->n1E0 == pLocal5->p18->p80->p00->p98->n1E0)
            {
                pLocal1 = (void*)"ControllerInteractButton";
                break;
            }
            if (pLocal5->p18->p80->p00->p98->n00 == 3 || pLocal5->p18->p98->n00 == 1)
            {
                pLocal1 = (void*)"ControllerInteractButton";
                break;
            }
            pLocal1 = (void*)"ControllerInteractButton";
        }
    }
    }
    return pLocal1;
}
