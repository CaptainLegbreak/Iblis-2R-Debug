// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419E54C0;
struct Object_1419E5090;
struct Object_1419E5090_1;
struct Object_1419E5090
{
    char _unk0x00[0x60];
    int n60;                            // 0x60
    char _unk0x64[0x4];
    unsigned char n68;                  // 0x68
};
struct Object_1419E5090_1
{
    long long _unk0x00[5];
};

extern Object_1419E54C0* g_000000014AF75448;   // 0x000000014AF75448
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_00000001403D4E20(void*);   // 0x00000001403D4E20
void sub_00000001419E4AB0(int, void*);   // 0x00000001419E4AB0
void sub_00000001419E6B50(void*, void*);   // 0x00000001419E6B50
void* sub_00000001419E7940(void*);   // 0x00000001419E7940
int sub_00000001419F50E0(void*, void*);   // 0x00000001419F50E0

// 0x00000001419E5090
void sub_00000001419E5090()
{
    if (!((Object_1419E5090*)g_000000014AF75448)->n60)
    {
        Object_1419E5090_1 tLocal1;
        sub_00000001419E6B50(&tLocal1, sub_00000001419E7940((void*)sub_00000001419E4AB0));
        int nLocal2 = sub_00000001419F50E0(sub_000000014033DC20(&((Object_1419E5090*)g_000000014AF75448)->n68), &tLocal1);
        ((Object_1419E5090*)g_000000014AF75448)->n60 = nLocal2;
        sub_00000001403D4E20(&tLocal1);
    }
}
