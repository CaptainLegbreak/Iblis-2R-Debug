// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C86070;
struct Object_140DB7CE0;
#pragma pack(push, 1)
struct Object_140DB7CE0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    int n02;                            // 0x02
    unsigned short _unk0x06;
    void* _unk0x08[1];
};
#pragma pack(pop)

void SCMD_SendRawPacket(void*, void*, void*);   // 0x0000000140C7C710
void sub_0000000140C86070(Object_140C86070*);   // 0x0000000140C86070
void* sub_0000000140DC0750(void*, unsigned long long);   // 0x0000000140DC0750

// 0x0000000140DB7CE0
void sub_0000000140DB7CE0(void* pArg1, void* pArg2, int nArg3)
{
    Object_140DB7CE0 tLocal1;
    sub_0000000140DC0750(&tLocal1, 1);
    tLocal1.n00 = 46;
    tLocal1.n01 = 2;
    tLocal1.n02 = nArg3;
    SCMD_SendRawPacket(pArg2, &tLocal1, (void*)6);
    sub_0000000140C86070((Object_140C86070*)pArg2);
}
