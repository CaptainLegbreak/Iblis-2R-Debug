// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384160;
struct Object_14090C6D0;
struct UNIT;
struct Object_1403A3140;
struct Object_1403A3140_1;
struct Object_1403A3140
{
    void* _unk0x00[3];
};
struct Object_1403A3140_1
{
    char _unk0x00[0x125];
    unsigned char n125;                 // 0x125
};

void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
int sub_000000014090C6D0(unsigned char, Object_14090C6D0*, int);   // 0x000000014090C6D0
void* DATATBLS_GetLevelsTxtRecord(unsigned char, int);   // 0x00000001409AF180
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* StrGetStringByKey(void*);   // 0x0000000140F44630

// 0x00000001403A3140
void* sub_00000001403A3140(void* pArg1, void* pArg2)
{
    int nLocal1 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xC68);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg2);
    int nLocal3 = sub_000000014090C6D0(nLocal2, (Object_14090C6D0*)pArg1, nLocal1);
    if (nLocal3)
    {
        Object_1403A3140 tLocal5;
        void* pLocal4 = &tLocal5;
        return StrGetStringByKey(from_c_str((Object_140384160*)pLocal4, &((Object_1403A3140_1*)DATATBLS_GetLevelsTxtRecord(nLocal2, nLocal3))->n125));
    }
    return 0;
}
