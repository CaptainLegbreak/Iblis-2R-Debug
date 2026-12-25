// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_000000014AF8C330;   // 0x000000014AF8C330
extern unsigned char g_000000014AF8C331;   // 0x000000014AF8C331
extern unsigned char g_000000014AF8C332;   // 0x000000014AF8C332
extern unsigned char g_000000014AF8C333;   // 0x000000014AF8C333
extern void* g_000000014AF8C338;   // 0x000000014AF8C338
extern char g_000000014AF8C340[];   // 0x000000014AF8C340
extern char g_000000014AF8C350[];   // 0x000000014AF8C350
extern unsigned char g_000000014AF8C360;   // 0x000000014AF8C360
extern unsigned char g_000000014AF8C361;   // 0x000000014AF8C361
extern unsigned char g_000000014AF8C362;   // 0x000000014AF8C362
extern unsigned char g_000000014AF8C363;   // 0x000000014AF8C363
extern void* g_000000014AF8C368;   // 0x000000014AF8C368
extern char g_000000014AF8C370[];   // 0x000000014AF8C370
extern char g_000000014AF8C380[];   // 0x000000014AF8C380
extern unsigned char g_000000014AF8C390;   // 0x000000014AF8C390
extern unsigned char g_000000014AF8C391;   // 0x000000014AF8C391
extern unsigned char g_000000014AF8C392;   // 0x000000014AF8C392
extern unsigned char g_000000014AF8C393;   // 0x000000014AF8C393
extern void* g_000000014AF8C398;   // 0x000000014AF8C398
extern char g_000000014AF8C3A0[];   // 0x000000014AF8C3A0
extern char g_000000014AF8C3B0[];   // 0x000000014AF8C3B0
void* sub_0000000141AB66A0(void*, void*);   // 0x0000000141AB66A0
void* sub_0000000141F31390(void*, void*);   // 0x0000000141F31390
void* sub_0000000141F594D0(void*, void*);   // 0x0000000141F594D0
void* sub_0000000141F59550(void*, void*);   // 0x0000000141F59550
bool sub_00000001422A0760(void*, void*, int);   // 0x00000001422A0760
bool sub_00000001422A17E0(void*, void*, int);   // 0x00000001422A17E0
bool sub_00000001422A1840(void*, void*, int);   // 0x00000001422A1840

// 0x00000001402E2D20
void* sub_00000001402E2D20()
{
    g_000000014AF8C330 = 1;
    g_000000014AF8C331 = 1;
    g_000000014AF8C332 = 0;
    g_000000014AF8C333 = 1;
    g_000000014AF8C338 = (void*)sub_00000001422A17E0;
    sub_0000000141AB66A0(g_000000014AF8C340, (void*)"min");
    sub_0000000141F59550(g_000000014AF8C350, (void*)"Returns the smallest value of <c>a</c> across all particles in the current simulation wave (depth-min).");
    g_000000014AF8C360 = 1;
    g_000000014AF8C361 = 1;
    g_000000014AF8C362 = 0;
    g_000000014AF8C363 = 1;
    g_000000014AF8C368 = (void*)sub_00000001422A1840;
    sub_0000000141AB66A0(g_000000014AF8C370, (void*)"max");
    sub_0000000141F31390(g_000000014AF8C380, (void*)"Returns the highest value of <c>a</c> across all particles in the current simulation wave (depth-max).");
    g_000000014AF8C390 = 1;
    g_000000014AF8C391 = 1;
    g_000000014AF8C392 = 1;
    g_000000014AF8C393 = 1;
    g_000000014AF8C398 = (void*)sub_00000001422A0760;
    sub_0000000141AB66A0(g_000000014AF8C3A0, (void*)"sum");
    return sub_0000000141F594D0(g_000000014AF8C3B0, (void*)"Returns the sum of <c>a</c> across all particles in the current simulation wave (depth-sum).");
}
