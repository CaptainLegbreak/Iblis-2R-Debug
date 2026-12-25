// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409D5E00;
struct UNIT;

void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
void sub_00000001409D4EB0(UNIT*, int, int, int, void*, int);   // 0x00000001409D4EB0
void sub_00000001409D5E00(Object_1409D5E00*, int);   // 0x00000001409D5E00

// 0x00000001406931D0
void MONUNIQUE_AssignTeleportSkill(void* pArg1, int nArg2, int nArg3)
{
    if (!nArg3)
    {
        return;
    }
    sub_00000001409D4EB0((UNIT*)pArg1, 184, 1, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\MonUnique.cpp", 253);
    sub_00000001409D5E00((Object_1409D5E00*)sub_00000001409D4A80(pArg1, 184, 0), 4);
}
