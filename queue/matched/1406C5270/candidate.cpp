// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406C5270;
struct Object_1406C5270_1;
struct Object_1406C80D0;
struct Object_1406C80D0_1;
struct Object_1406C5270_1
{
    char _unk0x00;
};
struct Object_1406C80D0
{
    char _unk0x00[0x28];
};
struct Object_1406C80D0_1
{
    char _unk0x00[0x24];
};
struct Object_1406C5270
{
    char _unk0x00[0x74];
    Object_1406C80D0_1 at74[1];             // 0x74
};

extern int g_00000001499762E4;   // 0x00000001499762E4
int sub_0000000140421B00(void*);   // 0x0000000140421B00
void* sub_00000001405808D0();   // 0x00000001405808D0
void* sub_00000001406C80D0(void*, Object_1406C80D0*, Object_1406C80D0_1*);   // 0x00000001406C80D0
unsigned long long sub_00000001406EE1C0(int);   // 0x00000001406EE1C0
// iblis: differs eight bytes of the result are used here
bool sub_000000014155CF60();   // 0x000000014155CF60
void D2SoundEAXSetParams(void*, void*);   // 0x000000014157FF00
int sub_0000000142A47E70(void*);   // 0x0000000142A47E70

// 0x00000001406C5270
void sub_00000001406C5270(int nArg1, unsigned char nArg2)
{
    if (nArg1 == g_00000001499762E4 && !nArg2)
        return;
    Object_1406C5270* pLocal1;
    if (sub_0000000142A47E70(sub_00000001405808D0()))
        pLocal1 = (Object_1406C5270*)sub_00000001406EE1C0(sub_0000000140421B00((void*)"ESOUNDENVIRON_DISABLE_REVERB"));
    else
        pLocal1 = (Object_1406C5270*)sub_00000001406EE1C0(nArg1);
    if (sub_000000014155CF60())
    {
        Object_1406C5270_1 tLocal2 = {};
        Object_1406C80D0 tLocal3;
        sub_00000001406C80D0(&tLocal2, &tLocal3, &pLocal1->at74[0]);
        Object_1406C80D0 tLocal4;
        sub_00000001406C80D0(&tLocal2, &tLocal4, &pLocal1->at74[1]);
        D2SoundEAXSetParams(&tLocal3, &tLocal4);
    }
    g_00000001499762E4 = nArg1;
}
