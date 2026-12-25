// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct Object_140C9ED20;
struct Object_140CC0E60;
struct UNIT;

int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
int AITHINK_TryOpenNearbyDoor(void*, void*, void*);   // 0x0000000140CC0CC0
int sub_0000000140CC0E60(Object_140C9ED20*, UNIT*, Object_140CC0E60**);   // 0x0000000140CC0E60
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980

// 0x0000000140CC1010
int AITHINK_CheckAiTickPreconditions(void* pArg1, void* pArg2, void* pArg3)
{
    if (StatsGetState((UNIT*)pArg2, 21))
    {
        sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, 3);
        return 1;
    }
    if (AITHINK_TryOpenNearbyDoor(pArg1, pArg2, pArg3))
    {
        return 1;
    }
    if (sub_0000000140CC0E60((Object_140C9ED20*)pArg1, (UNIT*)pArg2, (Object_140CC0E60**)pArg3))
    {
        return 1;
    }
    return 0;
}
