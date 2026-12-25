// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientStrc;
struct Object_1409D5AE0;
struct UNIT;
struct Object_140DCA6B0;
struct Object_140DCA6B0_1;
struct Object_140DCA6B0_2;
struct Object_140DCA6B0
{
    void* p00;                          // 0x00
};
struct Object_140DCA6B0_1
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
};
struct Object_140DCA6B0_2
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};

void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
int SkillsGetLevel(UNIT*, Object_1409D5AE0*, int, unsigned char);   // 0x00000001409D5AE0
int sub_00000001409DA400(unsigned char, int, int);   // 0x00000001409DA400
int sub_00000001409DA550(unsigned char, int);   // 0x00000001409DA550
int ClientGetClassId(void*);   // 0x0000000140C83200
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
int sub_0000000140DD72C0(unsigned char);   // 0x0000000140DD72C0

// 0x0000000140DCA6B0
int PLRSAVE2_WriteSkillSection(Object_140DCA6B0_1* pArg1, void* pArg2, Object_140DCA6B0* pArg3, unsigned long long nArg4)
{
    unsigned long long nLocal1 = (unsigned long long)pArg3->p00;
    if ((char*)(void*)nLocal1 + sub_0000000140DD72C0(pArg1->n106) + 2 > (void*)nArg4)
    {
        return 1;
    }
    ((Object_140DCA6B0_2*)nLocal1)->n00 = 0x6669;
    nLocal1 += 2;
    int nLocal2 = ClientGetClassId(UnitGetClient((UNIT*)pArg2));
    if (nLocal2 >= 8)
    {
        return 2;
    }
    int nLocal3 = 0;
    for (; nLocal3 < sub_00000001409DA550(pArg1->n106, nLocal2); ++nLocal3)
    {
        int nLocal4 = sub_00000001409DA400(pArg1->n106, nLocal2, nLocal3);
        *(unsigned char*)((char*)((void*)nLocal1) + 0) = (unsigned char)SkillsGetLevel((UNIT*)pArg2, (Object_1409D5AE0*)sub_00000001409D4A50(pArg2, nLocal4, -1), 0, 0);
        ++nLocal1;
    }
    pArg3->p00 = (void*)nLocal1;
    return 0;
}
