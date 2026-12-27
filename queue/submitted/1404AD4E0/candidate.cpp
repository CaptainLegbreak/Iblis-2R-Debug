// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Object_1404AD4E0;
struct Object_1404AD4E0_1;
struct ROOM;
struct UNIT;
struct Object_1404AD4E0_1
{
    char _unk0x00[0x65];
    unsigned char n65;                      // 0x65
    unsigned char n66;                      // 0x66
};
struct Object_1404AD4E0
{
    char _unk0x00[0xD4];
    short anD4[1];                          // 0xD4
    char _unk0xD6[0x6];
    short anDC[1];                          // 0xDC
    char _unk0xDE[0x6];
    short anE4[1];                          // 0xE4
};
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                     // 0x9CF
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
int sub_0000000140491100(void*, int);   // 0x0000000140491100
void sub_00000001404ADBD0(unsigned char, void*, void*, short);   // 0x00000001404ADBD0
int RoomGetLevelID(ROOM*);   // 0x000000014090C630
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014090DF90(ROOM*);   // 0x000000014090DF90
// iblis: differs the types here are placeholders, and the code is the same
void* DATATBLS_GetLevelsTxtRecord(unsigned char, int);   // 0x00000001409AF180
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830

// 0x00000001404AD4E0
void sub_00000001404AD4E0(ROOM* pArg1)
{
    int nLocal1 = RoomGetLevelID(pArg1);
    if (nLocal1 == 0)
        return;
    unsigned char nLocal2 = UnitGetControl(sub_0000000140367E00()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(sub_0000000140367E00())) : GetGlobalInitParams()->n9CF;
    Object_1404AD4E0* pLocal3 = (Object_1404AD4E0*)DATATBLS_GetLevelsTxtRecord(nLocal2, nLocal1);
    void* pLocal4 = sub_000000014090DF90((ROOM*)pArg1);
    for (int nLocal5 = 0; nLocal5 < 4; ++nLocal5)
    {
        if (pLocal3->anD4[nLocal5] < 0)
            break;
        if ((unsigned int)sub_0000000140491100(pLocal4, 100) < pLocal3->anDC[nLocal5])
        {
            Object_1404AD4E0_1* pLocal6 = (Object_1404AD4E0_1*)sub_00000001403A85A0(nLocal2, pLocal3->anD4[nLocal5]);
            int nLocal7 = sub_0000000140491100(pLocal4, pLocal6->n66 - pLocal6->n65) + pLocal6->n65;
            if (pLocal3->anE4[nLocal5])
                nLocal7 *= pLocal3->anE4[nLocal5];
            for (; nLocal7 > 0; --nLocal7)
            {
                sub_00000001404ADBD0(nLocal2, pArg1, pLocal4, pLocal3->anD4[nLocal5]);
            }
        }
    }
}
