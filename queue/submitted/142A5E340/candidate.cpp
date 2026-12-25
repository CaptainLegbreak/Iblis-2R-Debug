// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A5E340;
struct Object_142A5E340_1;
struct Object_142A5E340_2;
struct Object_142A5E340
{
    long long _unk0x00[4];
};
struct Object_142A5E340_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x1F];
};
struct Object_142A5E340_2
{
    long long _unk0x00[12];
};

extern char g_00000001478EDA50[];   // 0x00000001478EDA50

// 0x0000000142A5E340
void sub_0000000142A5E340(void* pArg1, void* pArg2)
{
    Object_142A5E340_1 tLocal1;
    *(Object_142A5E340*)(&tLocal1) = *(Object_142A5E340*)g_00000001478EDA50;
    *(Object_142A5E340*)(&tLocal1.n20) = *(Object_142A5E340*)g_00000001478EDA50;
    *(Object_142A5E340*)(&tLocal1.n40) = *(Object_142A5E340*)g_00000001478EDA50;
    *(Object_142A5E340_2*)pArg2 = *(Object_142A5E340_2*)(&tLocal1);
}
