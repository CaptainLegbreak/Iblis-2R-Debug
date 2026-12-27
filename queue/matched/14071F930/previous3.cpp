// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14071F930;
struct D2SkillsTxt;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x31];
    char c31;                               // 0x31
};
struct Object_14071F930
{
    char _unk0x00[0x109];
    unsigned char n109;                     // 0x109
};

void* sub_00000001403A83B0(unsigned char, int);   // 0x00000001403A83B0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters
void sub_00000001409F5610(void*, int);   // 0x00000001409F5610
// iblis: differs the types here are placeholders, and the code is the same
void UNITS_SetFrameCount(UNIT*, int);   // 0x00000001409F5E80
void sub_00000001409F9160(void*, int);   // 0x00000001409F9160
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014071F930
void sub_000000014071F930(D2SkillsTxt* pArg1, UNIT* pArg2)
{
    if (UnitGetType(pArg2) == 1)
    {
        unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg2);
        Object_14071F930* pLocal2 = (Object_14071F930*)sub_00000001403A83B0(nLocal1, UnitGetClassEx(pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsMon.cpp", 950));
        if (pLocal2)
        {
            if (pArg1->c31 == 14)
            {
                sub_00000001409F9160(pArg2, pLocal2->n109 - 1);
                UNITS_SetFrameCount(pArg2, pLocal2->n109 + 1);
            }
            else
                sub_00000001409F5610(pArg2, pLocal2->n109 - 1);
        }
        return;
    }
    sub_00000001409F9160(pArg2, 8);
    UNITS_SetFrameCount(pArg2, 5);
}
