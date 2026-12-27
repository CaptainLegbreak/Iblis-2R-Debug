// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct D2GameStrc;
struct D2PetAiParamsStrc;
struct Object_140F0BDD0;
struct UNIT;
struct Object_140EFED00;
struct Object_140EFED00_1;
struct Object_140EFED00_2;
struct Object_140EFED00_3;
struct Object_140EFED00_3;
struct Object_140EFED00_5;
struct Object_140EFED00_5;
struct Object_140EFED00
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
    int n10;                            // 0x10
};
struct Object_140EFED00_1
{
    Object_140EFED00* p00;              // 0x00
};
struct Object_140EFED00_2
{
    int n00;                            // 0x00
    char _unk0x04[0x21C];
    unsigned char n220;                 // 0x220
    char _unk0x221[0x29F];
};
struct Object_140EFED00_3
{
    Object_140EFED00_3() = default;
    Object_140EFED00_3(int, int, int);
    void* _unk0x00[5];
    unsigned char n28;                  // 0x28
    unsigned char _unk0x29;
    unsigned short _unk0x2A;
    int _unk0x2C;
    void* _unk0x30[1];
};
struct Object_140EFED00_5
{
    void* _unk0x00[1];
    int _unk0x08;
    unsigned int n0C;                   // 0x0C
};

struct IntSettings
{
    ~IntSettings();   // 0x0000000140F0C260
    void* _unk0x00[1];
};
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
int sub_00000001409F68C0(UNIT*);   // 0x00000001409F68C0
void sub_0000000140C1F650(D2GameStrc*, UNIT*, UNIT*, int);   // 0x0000000140C1F650
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
int sub_0000000140CC37F0(UNIT*, UNIT*);   // 0x0000000140CC37F0
void* AIGENERAL_GetMinionOwner(void*);   // 0x0000000140CC44A0
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
void AIPET_InitDefaultParams(D2GameStrc*, UNIT*, UNIT*, D2PetAiParamsStrc*);   // 0x0000000140EFFB90
bool sub_0000000140F01100(void*, UNIT*, UNIT*, D2PetAiParamsStrc*);   // 0x0000000140F01100
// iblis: differs the types here are placeholders, and the code is the same
Object_140EFED00_3 sub_0000000140F03690(D2GameStrc*, void*, UNIT*, void*, void*, int, void*);   // 0x0000000140F03690
// iblis: differs it hands back a struct
void Entries_140F0BA90(void*);   // 0x0000000140F0BA90
void* sub_0000000140F0BDD0(Object_140F0BDD0*);   // 0x0000000140F0BDD0
void sub_0000000140F0C180(void*);   // 0x0000000140F0C180

// 0x0000000140EFED00
void sub_0000000140EFED00(void* pArg1, void* pArg2, Object_140EFED00_1* pArg3, void* pArg4)
{
    if (pArg3->p00->n00)
    {
        return;
    }
    if (pArg3->p00->n10 != 1)
    {
        return;
    }
    void* pLocal1 = AIGENERAL_GetMinionOwner(pArg2);
    if (!pLocal1 || UnitIsDead((UNIT*)pLocal1))
    {
        if (!UnitIsDead((UNIT*)pArg2))
        {
            sub_0000000140C1F650((D2GameStrc*)pArg1, (UNIT*)pArg2, 0, 1);
        }
        return;
    }
    Object_140EFED00_2 tLocal2;
    sub_0000000140F0BDD0((Object_140F0BDD0*)(&tLocal2));
    AIPET_InitDefaultParams((D2GameStrc*)pArg1, (UNIT*)pArg2, (UNIT*)pLocal1, (D2PetAiParamsStrc*)(&tLocal2));
    int nLocal3 = pLocal1 ? sub_0000000140CC37F0((UNIT*)pArg2, (UNIT*)pLocal1) : 0;
    if (pLocal1 && nLocal3 > tLocal2.n00 && sub_0000000140F01100(pArg1, (UNIT*)pArg2, (UNIT*)pLocal1, (D2PetAiParamsStrc*)(&tLocal2)))
    {
        ((IntSettings*)(&tLocal2))->IntSettings::~IntSettings();
        return;
    }
    if (pArg4)
    {
        ((void (*)(void*, void*, void*))pArg4)(pArg1, pArg2, pArg3);
    }
    if (pLocal1 && (UnitGetMode((UNIT const*)pArg2) == 1 || sub_00000001409F68C0((UNIT*)pArg2)))
    {
        int nLocal4 = 0;
        Entries_140F0BA90(&tLocal2.n220);
        Object_140EFED00_3 tLocal5;
        tLocal5 = sub_0000000140F03690((D2GameStrc*)pArg1, pArg2, (UNIT*)pLocal1, &tLocal2, &tLocal2.n220, 0, 0);
        Object_140EFED00_5 tLocal6;
        tLocal6 = *(Object_140EFED00_5*)(&tLocal5.n28);
        if (tLocal6.n0C <= 0)
        {
            EVENT_DeleteEvent((D2GameStrc*)pArg1, (UNIT*)pArg2, 2, 0);
            if (sub_0000000140F01100(pArg1, (UNIT*)pArg2, (UNIT*)pLocal1, (D2PetAiParamsStrc*)(&tLocal2)))
            {
                sub_0000000140F0C180(&tLocal2.n220);
                ((IntSettings*)(&tLocal2))->IntSettings::~IntSettings();
                return;
            }
            int nLocal7 = 15;
            sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, 15);
        }
        sub_0000000140F0C180(&tLocal2.n220);
    }
    ((IntSettings*)(&tLocal2))->IntSettings::~IntSettings();
}
