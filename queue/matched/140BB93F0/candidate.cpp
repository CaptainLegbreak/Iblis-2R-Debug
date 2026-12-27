// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140BAD3B0_1;
struct D2GameStrc;
struct ROOM;
struct UNIT;
struct Object_140BB93F0;
struct Object_140BB93F0_1;
struct Object_140BB93F0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int _unk0x0C;
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    void* _unk0x48[1];
};
struct Object_140BB93F0_1
{
    long long _unk0x00[10];
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

extern int g_0000000149E9D6F8;   // 0x0000000149E9D6F8
extern int g_0000000149E9D6FC;   // 0x0000000149E9D6FC
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int DataTablesGetNumObjects(unsigned char);   // 0x0000000140A82890
void sub_0000000140BAD3B0(ROOM*, Object_140BAD3B0_1*, int, int, ROOM**);   // 0x0000000140BAD3B0
int sub_0000000140BB8800(void*);   // 0x0000000140BB8800
void sub_0000000140BBFF10(void*, void*);   // 0x0000000140BBFF10
void* sub_0000000140C98E50(int, int, int, int, D2GameStrc*, void*, unsigned short, int, int, void*);   // 0x0000000140C98E50
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140CCB9F0(void*, void*, void*, int);   // 0x0000000140CCB9F0
int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0
extern "C" unsigned long long strlen(const char*);
extern "C" char* strtok(char*, const char*);
extern "C" char* strcpy(char*, const char*);

// 0x0000000140BB93F0
int sub_0000000140BB93F0(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    Object_140BB93F0 tLocal1;
    tLocal1.p18 = (void*)"Error: Unknown Object Name: ";
    tLocal1.p20 = (void*)"Error: Not enough room for spawning";
    tLocal1.p30 = (void*)"Error: Object not created";
    tLocal1.p38 = UnitGetRoom((UNIT*)pArg2);
    Object_140BB93F0_1 tLocal2;
    sub_0000000140BBFF10(&tLocal2, pArg3);
    void* pLocal3 = strtok((char*)(&tLocal2), ",");
    int nLocal4;
    if ((char)((unsigned char*)pLocal3)[0] >= 48 && (char)((unsigned char*)pLocal3)[0] <= 57)
    {
        nLocal4 = sub_0000000143A6B4B0((char const*)pLocal3);
    }
    else
    {
        nLocal4 = sub_0000000140BB8800(pLocal3);
    }
    if (nLocal4 == -1 && nLocal4 > 0 && nLocal4 < DataTablesGetNumObjects(pArg1->gameVersion))
    {
        sub_0000000140CCB9F0(pArg1, tLocal1.p18, (void*)strlen((const char*)tLocal1.p18), 1);
        return 1;
    }
    tLocal1.p10 = strtok(0, ",");
    if (!tLocal1.p10)
    {
        strcpy((char*)tLocal1.p10, "1");
    }
    tLocal1.n08 = sub_0000000143A6B4B0((char const*)tLocal1.p10);
    int nLocal5 = 0;
    for (; nLocal5 < tLocal1.n08; ++nLocal5)
    {
        tLocal1.n00 = g_0000000149E9D6F8;
        tLocal1.n04 = g_0000000149E9D6FC;
        sub_0000000140BAD3B0((ROOM*)tLocal1.p38, (Object_140BAD3B0_1*)(&tLocal1), 3, 0x3E01, (ROOM**)(&tLocal1.p28));
        if (!tLocal1.p28)
        {
            sub_0000000140CCB9F0(pArg1, tLocal1.p20, (void*)strlen((const char*)tLocal1.p20), 1);
            return 1;
        }
        tLocal1.p40 = sub_0000000140C98E50(2, nLocal4, tLocal1.n00, tLocal1.n04, (D2GameStrc*)pArg1, tLocal1.p28, 1, 0, 0, 0);
        if (!tLocal1.p40)
        {
            sub_0000000140CCB9F0(pArg1, tLocal1.p30, (void*)strlen((const char*)tLocal1.p30), 1);
            return 1;
        }
    }
    return 1;
}
