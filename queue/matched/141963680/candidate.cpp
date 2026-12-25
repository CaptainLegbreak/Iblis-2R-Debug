// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141963680;
struct Object_141963680_1;
struct Object_141963680_2;
struct sub_000000014033A950_Object;
struct Object_141963680_2
{
    void* _unk0x00[5];
};
struct Object_141963680_1
{
    char _unk0x00[0x110];
};
struct Object_141963680
{
    void* _unk0x00[2];
};

extern char g_00000001460061A8[];   // 0x00000001460061A8
extern char g_000000014ADD9B90[];   // 0x000000014ADD9B90
extern int g_000000014ADDB7EC;   // 0x000000014ADDB7EC
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void* sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
// iblis: differs the result is used here
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_0000000141962630();   // 0x0000000141962630
void sub_0000000141962A70(void*, void*);   // 0x0000000141962A70
void* sub_0000000141965BE0(void*, void*);   // 0x0000000141965BE0
void* sub_0000000141966FA0(void*, void*);   // 0x0000000141966FA0
int sub_0000000143701630();   // 0x0000000143701630
void sub_00000001437133F0(void*, void*, void*, int, int);   // 0x00000001437133F0

// 0x0000000141963680
void sub_0000000141963680()
{
    Object_141963680 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_00000001460061A8, 1);
    if (g_000000014ADDB7EC != 0 && (unsigned int)(sub_0000000143701630() - g_000000014ADDB7EC) < 0x5265C00)
    {
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    g_000000014ADDB7EC = sub_0000000143701630();
    sub_0000000141962630();
    void* pLocal2;
    sub_0000000140339D20(&pLocal2, g_000000014ADD9B90);
    Object_141963680_1 tLocal3;
    sub_0000000141962A70(&tLocal3, (void*)260);
    Object_141963680_2 tLocal4;
    Object_141963680_2* pLocal5 = &tLocal4;
    void* pLocal6;
    sub_00000001437133F0(&tLocal3, (void*)"d2*.txt", sub_0000000141965BE0(pLocal5, sub_0000000141966FA0(&pLocal6, &tLocal3)), 6, 0);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
    sub_000000014033AAB0(&tLocal1);
}
