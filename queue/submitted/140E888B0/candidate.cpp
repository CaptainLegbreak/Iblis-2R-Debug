// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2PlayerDataStrc;
struct UNIT;
struct Object_140E888B0;
struct Object_140E888B0_1;
struct Object_140E888B0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_140E888B0_1
{
    unsigned char n00;                  // 0x00
};

void* sub_000000014065AEC0(void*, void*, void*);   // 0x000000014065AEC0
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
extern "C" char* _strrev(char*);

// 0x0000000140E888B0
void* sub_0000000140E888B0(unsigned char nArg1, Object_140E888B0* pArg2, void* pArg3)
{
    Object_140E888B0_1* pLocal1 = (Object_140E888B0_1*)UnitGetPlayerInfo((UNIT*)pArg2->p10);
    if (pLocal1)
    {
        return sub_000000014065AEC0(&pLocal1->n00, _strrev((char*)(&pLocal1->n00)), (void*)61);
    }
}
