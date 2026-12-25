// The code of 0x00000001429C20C0 with other addresses and constants; the names are placeholders.
struct Object_142A21CE0;
struct Object_142A21CE0
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x27];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x2F];
    unsigned char n70;                      // 0x70
};

void sub_000000014154A0E0(void*);   // 0x000000014154A0E0
void sub_0000000142A21A90(void*);   // 0x0000000142A21A90
void sub_0000000142A21BB0(void*);   // 0x0000000142A21BB0

// 0x0000000142A21CE0
void sub_0000000142A21CE0(Object_142A21CE0* pArg1)
{
    sub_0000000142A21A90(&pArg1->n70);
    sub_0000000142A21BB0(&pArg1->n40);
    sub_000000014154A0E0(&pArg1->n18);
}
