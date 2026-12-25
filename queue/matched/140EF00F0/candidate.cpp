// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C9ED20;
struct Object_140EF6B00_1;
struct UNIT;

int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void sub_0000000140EF6B00(Object_140C9ED20*, UNIT*, Object_140EF6B00_1*);   // 0x0000000140EF6B00
void sub_0000000140EF7330(void*, void*, void*);   // 0x0000000140EF7330

// 0x0000000140EF00F0
void AITHINK_Fn108_DruidWolf(void* pArg1, void* pArg2, void* pArg3)
{
    if (UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 0x136A) == 420)
    {
        sub_0000000140EF6B00((Object_140C9ED20*)pArg1, (UNIT*)pArg2, (Object_140EF6B00_1*)pArg3);
        return;
    }
    sub_0000000140EF7330(pArg1, pArg2, pArg3);
}
