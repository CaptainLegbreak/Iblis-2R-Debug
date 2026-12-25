// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143E22610;
struct Object_143E22610_2;
struct Object_143E22880;
struct Object_143E22880
{
    int n00;                            // 0x00
    char _unk0x04[0x2C];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x8F];
};

void* sub_0000000141971D30(void*, void*);   // 0x0000000141971D30
void sub_0000000143E22610(Object_143E22610_2*, Object_143E22610*);   // 0x0000000143E22610
void sub_0000000143E2C500(void*);   // 0x0000000143E2C500
void sub_0000000143E2D120(void*);   // 0x0000000143E2D120

// 0x0000000143E22880
void sub_0000000143E22880(void* pArg1)
{
    Object_143E22880 tLocal1;
    sub_0000000143E2C500(&tLocal1);
    tLocal1.n00 = 0;
    sub_0000000141971D30(&tLocal1.n30, (void*)"200");
    sub_0000000143E22610((Object_143E22610_2*)pArg1, (Object_143E22610*)(&tLocal1));
    sub_0000000143E2D120(&tLocal1);
}
