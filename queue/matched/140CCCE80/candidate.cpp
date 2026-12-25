// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientStrc;
struct Object_1409D5AE0;
struct UNIT;

void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
int SkillsGetLevel(UNIT*, Object_1409D5AE0*, int, unsigned char);   // 0x00000001409D5AE0
void sub_0000000140C79240(D2ClientStrc*, UNIT*, unsigned short, unsigned char, int);   // 0x0000000140C79240
// iblis: differs the caller passes 4 bytes

// 0x0000000140CCCE80
void sub_0000000140CCCE80(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    int nLocal1 = sub_00000001409D54B0(pArg4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 212);
    if (nLocal1 == 388)
    {
        int nLocal2 = 392;
        void* pLocal3 = sub_00000001409D4A50(pArg2, 392, -1);
        if (pLocal3)
        {
            int nLocal4 = 0;
            int nLocal5 = SkillsGetLevel((UNIT*)pArg2, (Object_1409D5AE0*)pLocal3, 0, 0);
            int nLocal6 = 0;
            sub_0000000140C79240((D2ClientStrc*)pArg3, (UNIT*)pArg2, 392, *(unsigned char*)((char*)&nLocal5 + 0), 0);
        }
    }
}
