// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140E09570;
struct Object_140E09570_1;
struct Object_140E09570_2;
struct UNIT;
struct Object_140E09570_2
{
    void* _unk0x00[3];
};
struct Object_140E09570_1
{
    char _unk0x00[0xA4];
    int nA4;                                // 0xA4
};
struct Object_140E09570
{
    D2GameStrc* p00;                        // 0x00
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
};
struct D2QuestDataStrc
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x2CF];
    int n2F0;                               // 0x2F0
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
void D2GAME_PACKETS_SendPacket0x61(D2ClientStrc*, unsigned char);   // 0x0000000140C79D20
void sub_0000000140C8F4B0(void*, void*, int, int);   // 0x0000000140C8F4B0
// iblis: differs the class name of a placeholder constructor is not the function's name
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void* sub_0000000140E1D570(void*, void*);   // 0x0000000140E1D570
void* sub_0000000140E1D660(void*, void*);   // 0x0000000140E1D660
void sub_0000000140E1D7D0(void*);   // 0x0000000140E1D7D0
void sub_0000000140E1DD20(void*);   // 0x0000000140E1DD20

// 0x0000000140E09570
int sub_0000000140E09570(Object_140E09570* pArg1)
{
    if (UnitGetMode((UNIT const*)pArg1->p08) != 2)
        return 0;
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(pArg1->p00, 36);
    Object_140E09570_1* pLocal2 = (Object_140E09570_1*)(&pLocal1->n20);
    if (pLocal2->nA4 != 2)
        return 0;
    Object_140E09570_2 tLocal3;
    void* pLocal4;
    sub_0000000140E1D660(&tLocal3, sub_0000000140E1D570(&pLocal4, &pArg1));
    void* pLocal5 = sub_0000000140BC9360(pArg1->p00, pArg1->p10);
    if (!sub_00000001409A5180(pLocal5, 40, 13))
    {
        int nLocal6 = 0;
        sub_0000000140E1D7D0(&tLocal3);
        return nLocal6;
    }
    sub_0000000140E1DD20(&tLocal3);
    sub_0000000140C8F4B0(pArg1->p00, pArg1->p10, 109, 0);
    D2GAME_PACKETS_SendPacket0x61(UnitGetClient(pArg1->p10), 7);
    sub_00000001409A5220(pLocal5, pLocal1->n2F0, 10);
    int nLocal7 = 1;
    sub_0000000140E1D7D0(&tLocal3);
    return nLocal7;
}
