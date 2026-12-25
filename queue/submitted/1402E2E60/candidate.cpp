// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_000000014AF8C130;   // 0x000000014AF8C130
extern int g_000000014AF8C134;   // 0x000000014AF8C134
extern unsigned char g_000000014AF8C138;   // 0x000000014AF8C138
extern void* g_000000014AF8C140;   // 0x000000014AF8C140
extern void* g_000000014AF8C148;   // 0x000000014AF8C148
extern char g_000000014AF8C150[];   // 0x000000014AF8C150
extern char g_000000014AF8C160[];   // 0x000000014AF8C160
extern int g_000000014AF8C170;   // 0x000000014AF8C170
extern int g_000000014AF8C174;   // 0x000000014AF8C174
extern unsigned char g_000000014AF8C178;   // 0x000000014AF8C178
extern void* g_000000014AF8C180;   // 0x000000014AF8C180
extern void* g_000000014AF8C188;   // 0x000000014AF8C188
extern char g_000000014AF8C190[];   // 0x000000014AF8C190
extern char g_000000014AF8C1A0[];   // 0x000000014AF8C1A0
extern int g_000000014AF8C1B0;   // 0x000000014AF8C1B0
extern int g_000000014AF8C1B4;   // 0x000000014AF8C1B4
extern unsigned char g_000000014AF8C1B8;   // 0x000000014AF8C1B8
extern void* g_000000014AF8C1C0;   // 0x000000014AF8C1C0
extern void* g_000000014AF8C1C8;   // 0x000000014AF8C1C8
extern char g_000000014AF8C1D0[];   // 0x000000014AF8C1D0
extern char g_000000014AF8C1E0[];   // 0x000000014AF8C1E0
extern int g_000000014AF8C1F0;   // 0x000000014AF8C1F0
extern int g_000000014AF8C1F4;   // 0x000000014AF8C1F4
extern unsigned char g_000000014AF8C1F8;   // 0x000000014AF8C1F8
extern void* g_000000014AF8C200;   // 0x000000014AF8C200
extern void* g_000000014AF8C208;   // 0x000000014AF8C208
extern char g_000000014AF8C210[];   // 0x000000014AF8C210
extern char g_000000014AF8C220[];   // 0x000000014AF8C220
extern int g_000000014AF8C230;   // 0x000000014AF8C230
extern int g_000000014AF8C234;   // 0x000000014AF8C234
extern unsigned char g_000000014AF8C238;   // 0x000000014AF8C238
extern void* g_000000014AF8C240;   // 0x000000014AF8C240
extern void* g_000000014AF8C248;   // 0x000000014AF8C248
extern char g_000000014AF8C250[];   // 0x000000014AF8C250
extern char g_000000014AF8C260[];   // 0x000000014AF8C260
extern int g_000000014AF8C270;   // 0x000000014AF8C270
extern int g_000000014AF8C274;   // 0x000000014AF8C274
extern unsigned char g_000000014AF8C278;   // 0x000000014AF8C278
extern void* g_000000014AF8C280;   // 0x000000014AF8C280
extern void* g_000000014AF8C288;   // 0x000000014AF8C288
extern char g_000000014AF8C290[];   // 0x000000014AF8C290
extern char g_000000014AF8C2A0[];   // 0x000000014AF8C2A0
void* sub_0000000141A6E7C0(void*, void*);   // 0x0000000141A6E7C0
void* sub_0000000141A6E800(void*, void*);   // 0x0000000141A6E800
void* sub_0000000141AB66A0(void*, void*);   // 0x0000000141AB66A0
void* sub_0000000141F476C0(void*, void*);   // 0x0000000141F476C0
void* sub_0000000141FC0A90(void*, void*);   // 0x0000000141FC0A90
void* sub_0000000142282340(void*, void*);   // 0x0000000142282340
bool sub_00000001422A0710(void*, void*, int);   // 0x00000001422A0710
bool sub_00000001422A0760(void*, void*, int);   // 0x00000001422A0760
bool sub_00000001422A18A0(void*, void*, void*, void*, void*);   // 0x00000001422A18A0
void sub_00000001422A1B30(void*, void*, void*, void*, void*);   // 0x00000001422A1B30
void* sub_00000001422A32D0(void*, void*);   // 0x00000001422A32D0
void* sub_00000001422A3310(void*, void*);   // 0x00000001422A3310
void* sub_00000001422A3410(void*, void*);   // 0x00000001422A3410
void* sub_00000001422A3450(void*, void*);   // 0x00000001422A3450

// 0x00000001402E2E60
void* sub_00000001402E2E60()
{
    g_000000014AF8C130 = 31;
    g_000000014AF8C134 = 1;
    g_000000014AF8C138 = 0;
    g_000000014AF8C140 = (void*)sub_00000001422A0710;
    g_000000014AF8C148 = (void*)sub_00000001422A1B30;
    sub_0000000141A6E7C0(g_000000014AF8C150, (void*)"ratio");
    sub_0000000141F476C0(g_000000014AF8C160, (void*)"Returns the ratio of the number of particles for which <c>a</c> is true over the total number of active particles in the current simulation wave.");
    g_000000014AF8C170 = 1;
    g_000000014AF8C174 = 1;
    g_000000014AF8C178 = 1;
    g_000000014AF8C180 = (void*)sub_00000001422A0760;
    g_000000014AF8C188 = (void*)sub_00000001422A18A0;
    sub_0000000141AB66A0(g_000000014AF8C190, (void*)"any");
    sub_00000001422A3410(g_000000014AF8C1A0, (void*)"Horizontal boolean 'OR' across all particles of the current simulation wave:\nReturns 'true' if <c>a</c> is true for any particle.\nReturns 'false' as soon as at least one particle evaluates <c>a</c> to 'false'.");
    g_000000014AF8C1B0 = 1;
    g_000000014AF8C1B4 = 1;
    g_000000014AF8C1B8 = 1;
    g_000000014AF8C1C0 = (void*)sub_00000001422A0760;
    g_000000014AF8C1C8 = (void*)sub_00000001422A18A0;
    sub_0000000141AB66A0(g_000000014AF8C1D0, (void*)"all");
    sub_00000001422A3450(g_000000014AF8C1E0, (void*)"Horizontal boolean 'AND' across all particles of the current simulation wave:\nReturns 'true' if <c>a</c> is true for all particles.\nReturns 'false' as soon as at least one particle evaluates <c>a</c> to 'true'.");
    g_000000014AF8C1F0 = 25;
    g_000000014AF8C1F4 = 25;
    g_000000014AF8C1F8 = 1;
    g_000000014AF8C200 = (void*)sub_00000001422A0760;
    g_000000014AF8C208 = (void*)sub_00000001422A18A0;
    sub_0000000141FC0A90(g_000000014AF8C210, (void*)"or");
    sub_00000001422A32D0(g_000000014AF8C220, (void*)"Horizontal 'OR' across all particles of the current simulation wave.");
    g_000000014AF8C230 = 25;
    g_000000014AF8C234 = 25;
    g_000000014AF8C238 = 1;
    g_000000014AF8C240 = (void*)sub_00000001422A0760;
    g_000000014AF8C248 = (void*)sub_00000001422A18A0;
    sub_0000000141AB66A0(g_000000014AF8C250, (void*)"and");
    sub_00000001422A3310(g_000000014AF8C260, (void*)"Horizontal 'AND' across all particles of the current simulation wave.");
    g_000000014AF8C270 = 31;
    g_000000014AF8C274 = 31;
    g_000000014AF8C278 = 1;
    g_000000014AF8C280 = (void*)sub_00000001422A0760;
    g_000000014AF8C288 = (void*)sub_00000001422A18A0;
    sub_0000000141A6E800(g_000000014AF8C290, (void*)"average");
    return sub_0000000142282340(g_000000014AF8C2A0, (void*)"Returns the average value of <c>a</c> across all particles in the current simulation wave (depth-average).");
}
