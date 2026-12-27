// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140BB8870;
struct D2GameStrc;
struct Object_140BB8870
{
    long long _unk0x00[10];
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

void STATLIST_SetUnitStat(UNIT*, int, int, unsigned short);   // 0x0000000140912620
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140BB8540(unsigned char, void*);   // 0x0000000140BB8540
void sub_0000000140BBFF10(void*, void*);   // 0x0000000140BBFF10
void D2GAME_UpdateAttribute(UNIT*, int, int, UNIT*, unsigned short);   // 0x0000000140CCAEA0
void sub_0000000140CCB9F0(void*, void*, void*, int);   // 0x0000000140CCB9F0
int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0
extern "C" unsigned long long strlen(const char*);
extern "C" char* strtok(char*, const char*);

// 0x0000000140BB8870
int sub_0000000140BB8870(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = (void*)"Usage: stat=\"Stat Name\",Amount";
    void* pLocal2 = (void*)"Error: Unknown Stat Name: ";
    Object_140BB8870 tLocal3;
    sub_0000000140BBFF10(&tLocal3, pArg3);
    void* pLocal4 = strtok((char*)(&tLocal3), ",");
    if (!pLocal4)
    {
        sub_0000000140CCB9F0(pArg1, pLocal1, (void*)strlen((const char*)pLocal1), 0);
        return 0;
    }
    void* pLocal5 = strtok(0, ",");
    if (!pLocal5)
    {
        sub_0000000140CCB9F0(pArg1, pLocal1, (void*)strlen((const char*)pLocal1), 0);
        return 0;
    }
    int nLocal6 = sub_0000000143A6B4B0((char const*)pLocal5);
    int nLocal7 = sub_0000000140BB8540(pArg1->gameVersion, pLocal4);
    if (nLocal7 != -1)
    {
        if (nLocal7 == 6 || nLocal7 == 7)
        {
            nLocal6 <<= 8;
        }
        else
        {
            if (nLocal7 == 8 || nLocal7 == 9)
            {
                nLocal6 <<= 8;
            }
        }
        STATLIST_SetUnitStat((UNIT*)pArg2, nLocal7, nLocal6, 0);
        D2GAME_UpdateAttribute((UNIT*)pArg2, nLocal7, nLocal6, (UNIT*)pArg2, 0);
    }
    else
    {
        sub_0000000140CCB9F0(pArg1, pLocal2, (void*)strlen((const char*)pLocal2), 1);
        return 0;
    }
    return 1;
}
