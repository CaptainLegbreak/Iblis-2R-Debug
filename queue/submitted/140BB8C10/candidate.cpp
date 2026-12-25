// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientStrc;
struct UNIT;
struct Object_140BB8C10;
struct Object_140BB8C10_1;
struct Object_140BB8C10
{
    long long _unk0x00[10];
};
struct Object_140BB8C10_1
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
};

void* sub_00000001409D4BD0(UNIT*, int);   // 0x00000001409D4BD0
void sub_00000001409D4EB0(UNIT*, int, int, int, void*, int);   // 0x00000001409D4EB0
int sub_0000000140BB85A0(unsigned char, void*);   // 0x0000000140BB85A0
void sub_0000000140BBFF10(void*, void*);   // 0x0000000140BBFF10
void sub_0000000140C79240(D2ClientStrc*, UNIT*, unsigned short, unsigned char, int);   // 0x0000000140C79240
// iblis: differs the caller passes 4 bytes
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
void sub_0000000140CCB9F0(void*, void*, void*, int);   // 0x0000000140CCB9F0
int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0
extern "C" unsigned long long strlen(const char*);
extern "C" char* strtok(char*, const char*);

// 0x0000000140BB8C10
int sub_0000000140BB8C10(Object_140BB8C10_1* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = (void*)"Usage: Sadd=\"Skill Name\"[,Level]";
    void* pLocal2 = (void*)"Error: Unknown Skill Name: ";
    Object_140BB8C10 tLocal3;
    sub_0000000140BBFF10(&tLocal3, pArg3);
    void* pLocal4 = strtok((char*)(&tLocal3), ",");
    if (!pLocal4)
    {
        sub_0000000140CCB9F0(pArg1, pLocal1, (void*)strlen((const char*)pLocal1), 0);
        return 0;
    }
    void* pLocal5 = strtok(0, ",");
    int nLocal6;
    if (!pLocal5)
    {
        nLocal6 = 0;
    }
    else
    {
        nLocal6 = sub_0000000143A6B4B0((char const*)pLocal5);
    }
    int nLocal7 = sub_0000000140BB85A0(pArg1->n106, pLocal4);
    if (nLocal7 != -1)
    {
        sub_00000001409D4BD0((UNIT*)pArg2, nLocal7);
        if (nLocal6)
        {
            sub_00000001409D4EB0((UNIT*)pArg2, nLocal7, nLocal6, 0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrCheats.h", 297);
            sub_0000000140C79240(UnitGetClient((UNIT*)pArg2), (UNIT*)pArg2, *(unsigned short*)((char*)&nLocal7 + 0), *(unsigned char*)((char*)&nLocal6 + 0), 0);
        }
    }
    else
    {
        sub_0000000140CCB9F0(pArg1, pLocal2, (void*)strlen((const char*)pLocal2), 1);
        return 0;
    }
    return 1;
}
