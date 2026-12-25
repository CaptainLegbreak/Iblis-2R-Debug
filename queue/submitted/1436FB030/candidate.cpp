// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436FB030;
struct Object_1436FB030
{
    long long _unk0x00[5];
};

void* sub_00000001416CF160(void*);   // 0x00000001416CF160
void sub_00000001416CF900(void*);   // 0x00000001416CF900
void* sub_00000001436FB250(void*);   // 0x00000001436FB250
void sub_00000001436FBDB0(void*, void*);   // 0x00000001436FBDB0
void sub_00000001436FC570(void*, void*);   // 0x00000001436FC570

// 0x00000001436FB030
void* sub_00000001436FB030(void* pArg1, void* pArg2, void* pArg3)
{
    Object_1436FB030 tLocal1;
    sub_00000001436FBDB0(&tLocal1, sub_00000001416CF160(pArg2));
    sub_00000001436FC570(pArg2, sub_00000001436FB250(pArg3));
    sub_00000001436FBDB0(pArg1, &tLocal1);
    sub_00000001416CF900(&tLocal1);
    return pArg1;
}
