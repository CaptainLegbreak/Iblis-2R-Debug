// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct D2SkillsTxt;
struct Object_140744860;
struct Object_140744860_Arg2;
struct Object_1415B7850;
struct Object_143F83560;
struct Object_143F83560_1;
struct UNIT;
struct Object_140744860_Arg2
{
    char _unk0x00[0x10];
};
struct Object_143F83560_1
{
    char _unk0x00[0x7];
    unsigned char n07;                      // 0x07
};
struct Object_143F83560
{
    char _unk0x00[0x558];
    unsigned char n558;                     // 0x558
    char _unk0x559[0x13F];
    unsigned char n698;                     // 0x698
    char _unk0x699[0x27F];
    unsigned char n918;                     // 0x918
    char _unk0x919[0xF];
    unsigned char n928;                     // 0x928
    char _unk0x929[0x37];
    int n960;                               // 0x960
    int n964;                               // 0x964
    int n968;                               // 0x968
    int n96C;                               // 0x96C
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct D2SkillsTxt
{
    char _unk0x00[0x214];
    short n214;                             // 0x214
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void* sub_000000014038E6C0(unsigned char, int);   // 0x000000014038E6C0
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void sub_0000000140744860(Object_140744860*, Object_140744860_Arg2);   // 0x0000000140744860
// iblis: differs the caller makes a copy of the object: it is passed by value
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void sub_00000001415B7850(Object_1415B7850*, int);   // 0x00000001415B7850
void* sub_0000000143F837A0(void*, void*, void*);   // 0x0000000143F837A0

// 0x0000000143F83560
void sub_0000000143F83560(Object_143F83560* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5)
{
    int nLocal1 = -1;
    pArg1->n960 = nArg3;
    pArg1->n964 = nArg4;
    pArg1->n968 = nArg5;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg2);
    Object_143F83560_1* pLocal3 = (Object_143F83560_1*)sub_000000014038E6C0(nLocal2, pArg1->n960);
    if (pLocal3)
    {
        nLocal1 = pLocal3->n07;
        if (nLocal1 >= 0)
        {
            D2SkillsTxt* pLocal4 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal2, pArg1->n960);
            pArg1->n96C = pLocal4 ? pLocal4->n214 : 0;
            Object_1415B7850* pLocal5 = (Object_1415B7850*)(&pArg1->n558);
            sub_00000001415B7850(pLocal5, nLocal1);
            Buffer tLocal6;
            String_000000014005D040(&pArg1->n698, sub_0000000143F837A0(pArg1, &tLocal6, pArg2));
            FreeBuffer(tLocal6);
            if (pArg1->n968 < pArg1->n96C)
            {
                Object_140744860* pLocal7 = (Object_140744860*)(&pArg1->n558);
                sub_0000000140744860(pLocal7, *(Object_140744860_Arg2*)(&pArg1->n928));
                return;
            }
            Object_140744860* pLocal8 = (Object_140744860*)(&pArg1->n558);
            sub_0000000140744860(pLocal8, *(Object_140744860_Arg2*)(&pArg1->n918));
        }
    }
}
