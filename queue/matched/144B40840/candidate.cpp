// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144B400F0;
struct Object_144B40840;
struct Object_144B40840_1;
struct Object_144B40840
{
    void* _unk0x00[4];
};
struct Object_144B40840_1
{
    char _unk0x00[0x60];
    unsigned char n60;                  // 0x60
};

void* sub_0000000144B400F0(Object_144B400F0*, void*, unsigned long long);   // 0x0000000144B400F0
void sub_0000000144B439E0(void*);   // 0x0000000144B439E0
void sub_0000000144B44C00(void*, void*);   // 0x0000000144B44C00

// 0x0000000144B40840
int sub_0000000144B40840(Object_144B40840_1* pArg1, void* pArg2, unsigned long long nArg3)
{
    Object_144B40840 tLocal1;
    sub_0000000144B400F0((Object_144B400F0*)(&tLocal1), pArg2, nArg3);
    void* pLocal2 = &pArg1->n60;
    sub_0000000144B44C00(pLocal2, &tLocal1);
    int nLocal3 = 0;
    sub_0000000144B439E0(&tLocal1);
    return nLocal3;
}
