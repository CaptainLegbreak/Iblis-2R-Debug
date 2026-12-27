// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SeedStrc;
struct UNIT;
struct Object_140D91ED0;
struct Object_140D91ED0_1;
struct Object_140D91ED0_2;
struct Object_140D91ED0
{
    Object_140D91ED0_1* p00;            // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
struct Object_140D91ED0_1
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
};
struct Object_140D91ED0_2
{
    char _unk0x00[0x18];
    unsigned short a18[1];
};

int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
int sub_000000014065B080(void*, int, int);   // 0x000000014065B080
int RoomGetLevelID(void*);   // 0x000000014090C630
void* DATATBLS_GetLevelsTxtRecord(unsigned char, int);   // 0x00000001409AF180
void UnitSetObjectInteractType(UNIT*, unsigned char);   // 0x00000001409F4F80

// 0x0000000140D91ED0
void OBJECTS_InitFunction02_Urn(Object_140D91ED0* pArg1)
{
    unsigned char nLocal1 = 0;
    int nLocal2 = RoomGetLevelID(pArg1->p10);
    unsigned char nLocal3 = pArg1->p00->n106;
    Object_140D91ED0_2* pLocal4 = (Object_140D91ED0_2*)DATATBLS_GetLevelsTxtRecord(nLocal3, nLocal2);
    if (sub_0000000140491090((D2SeedStrc*)pArg1->p18, 100) < (unsigned short)((short)pLocal4->a18[0] / 8 + 5))
    {
        int nLocal5 = sub_000000014065B080(pArg1->p18, 1, 9);
        nLocal1 = (unsigned char)(nLocal1 | nLocal5);
    }
    UnitSetObjectInteractType((UNIT*)pArg1->p08, nLocal1);
}
