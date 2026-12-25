// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14055F7C0;
struct Object_143CB7F60;
struct Object_143CB8440_Arg2;
struct Object_143CB8580;
struct Object_143CB8440_Arg2
{
    char _unk0x00[0x3];
};
struct Object_143CB7F60
{
    unsigned char n00;                      // 0x00
    char _unk0x01;
    char _unk0x02;
};

void* sub_000000014055F7C0(Object_14055F7C0*);   // 0x000000014055F7C0
int sub_0000000140ADDC50(unsigned int);   // 0x0000000140ADDC50
void* sub_00000001415BA5F0();   // 0x00000001415BA5F0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000143CB8030(void*, int, unsigned char, void*);   // 0x0000000143CB8030
int sub_0000000143CB8440(void*, Object_143CB8440_Arg2);   // 0x0000000143CB8440
void* sub_0000000143CB8580(void*, Object_143CB8580*);   // 0x0000000143CB8580

// 0x0000000143CB7F60
void sub_0000000143CB7F60(void* pArg1)
{
    Object_143CB7F60 tLocal1;
    sub_0000000143CB8580(pArg1, (Object_143CB8580*)(&tLocal1));
    if (tLocal1.n00 >= 3)
    {
        LogWrite((char const*)"\"ClientDiabloCloneService\"", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\ClientDiabloCloneService.cpp", 68, (char const*)"ChatCommandDisplayMessageTier Invalid game type received!");
        return;
    }
    int nLocal2 = sub_0000000143CB8440(pArg1, *(Object_143CB8440_Arg2*)(&tLocal1));
    unsigned char nLocal3 = 0;
    int nLocal4 = sub_0000000140ADDC50(nLocal2);
    sub_0000000143CB8030(pArg1, nLocal4, 0, sub_000000014055F7C0((Object_14055F7C0*)sub_00000001415BA5F0()));
}
