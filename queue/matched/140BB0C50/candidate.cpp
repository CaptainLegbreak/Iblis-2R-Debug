// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

enum class E8 : unsigned char {};
struct D2DataTablesStrc;
struct D2GameStrc;
struct Object_14090CB40;
struct Object_1419D9380;
struct ROOM;
struct UNIT;
struct Object_140BB0C50_1;
struct Object_140BB0C50_2;
struct Object_140BB0C50_3;
struct Object_140BB0C50_4;
struct D2GameStrc
{
    char _unk0x00[0x106];
    E8 gameVersion;                     // 0x106
    char _unk0x107[0x89];
    unsigned char n190;                 // 0x190
};
struct Object_140BB0C50_1
{
    char _unk0x00[0x1478];
    void* p1478;                        // 0x1478
};
struct Object_140BB0C50_2
{
    char n00;                           // 0x00
};
struct Object_140BB0C50_3
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_140BB0C50_4
{
    void* p00;                          // 0x00
};

struct Class_140BA3D00
{
    void* operator[](void*);   // 0x0000000140BA3D00
    void* _unk0x00[1];
};
int DataTablesGetNumLevels(unsigned char);   // 0x000000014038E480
void UIDrawLoadScreen(unsigned char);   // 0x0000000140403F60
void* sub_000000014090CB40(unsigned char, Object_14090CB40*, int, int);   // 0x000000014090CB40
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
unsigned char sub_00000001409A5C40(unsigned char, int);   // 0x00000001409A5C40
bool sub_0000000140B996A0(D2GameStrc*);   // 0x0000000140B996A0
// iblis: differs the types here are placeholders, and the code is the same
void GAME_ActivateRoom(void*, void*);   // 0x0000000140B99740
void* sub_0000000140BC0420(void*, void*, void*);   // 0x0000000140BC0420
void LEVEL_WarpUnit(D2GameStrc*, void*, int, int);   // 0x0000000140C8F4B0
// iblis: differs the types here are placeholders, and the code is the same
int PlayerTrackMovement_ValidateMove(D2GameStrc*, UNIT*, ROOM*, int, int, int, int);   // 0x0000000140C9DF60
int sub_00000001419D9380(Object_1419D9380*, char*, int);   // 0x00000001419D9380
int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0
extern "C" unsigned long long strlen(const char*);
extern "C" char* strtok(char*, const char*);

// 0x0000000140BB0C50
int sub_0000000140BB0C50(D2GameStrc* pArg1, void* pArg2, Object_140BB0C50_2* pArg3)
{
    unsigned long long nLocal1 = strlen((const char*)pArg3);
    if (nLocal1 >= 78)
    {
        nLocal1 = 78;
    }
    unsigned char aLocal2[80];
    sub_0000000140BC0420(aLocal2, pArg3, (void*)(nLocal1 + 1));
    aLocal2[(nLocal1 + 1)] = 0;
    Object_140BB0C50_3* pLocal3 = (Object_140BB0C50_3*)strtok((char*)aLocal2, " =,");
    if (!pLocal3)
    {
        return 0;
    }
    int nLocal4 = 0;
    int nLocal5 = 0;
    int nLocal6 = 0;
    Object_140BB0C50_1* pLocal7 = (Object_140BB0C50_1*)DataTablesGetInstance((unsigned char)pArg1->gameVersion);
    nLocal4 = sub_00000001419D9380((Object_1419D9380*)pLocal7->p1478, (char*)pArg3, 0);
    if (nLocal4 == -1)
    {
        if (pArg3->n00 == 33)
        {
            nLocal4 = sub_0000000143A6B4B0((char const*)(&pLocal3->n01));
        }
        else
        {
            nLocal4 = sub_0000000143A6B4B0((char const*)pLocal3);
        }
        pLocal3 = (Object_140BB0C50_3*)strtok(0, " =,");
        nLocal5 = pLocal3 ? sub_0000000143A6B4B0((char const*)pLocal3) : 0;
        pLocal3 = (Object_140BB0C50_3*)strtok(0, " =,");
        nLocal6 = pLocal3 ? sub_0000000143A6B4B0((char const*)pLocal3) : 0;
    }
    if (pArg1->gameVersion == (E8)1 && nLocal4 >= 109)
    {
        return 0;
    }
    if (!sub_0000000140B996A0((D2GameStrc*)pArg1) && nLocal4 >= 137)
    {
        return 0;
    }
    if (nLocal4 < DataTablesGetNumLevels((unsigned char)pArg1->gameVersion) && nLocal4 > 0)
    {
        LEVEL_WarpUnit((D2GameStrc*)pArg1, pArg2, nLocal4, 0);
        UIDrawLoadScreen(0);
        if (nLocal5 || nLocal6)
        {
            unsigned char nLocal8 = sub_00000001409A5C40((unsigned char)pArg1->gameVersion, nLocal4);
            void* pLocal9 = sub_000000014090CB40((unsigned char)pArg1->gameVersion, (Object_14090CB40*)((Object_140BB0C50_4*)((Class_140BA3D00*)(&pArg1->n190))->operator[]((void*)(unsigned long long)(unsigned int)nLocal8))->p00, nLocal5 / 5, nLocal6 / 5);
            if (pLocal9)
            {
                GAME_ActivateRoom(pArg1, pLocal9);
                PlayerTrackMovement_ValidateMove((D2GameStrc*)pArg1, (UNIT*)pArg2, (ROOM*)pLocal9, nLocal5, nLocal6, 0, 0);
            }
        }
        return 1;
    }
    return 0;
}
