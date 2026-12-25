// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_000000014AF84CE0[];   // 0x000000014AF84CE0
extern char g_000000014AF8BB70[];   // 0x000000014AF8BB70
extern void* g_000000014AF8BB80;   // 0x000000014AF8BB80
extern void* g_000000014AF8BB88;   // 0x000000014AF8BB88
extern char g_000000014AF8BB90[];   // 0x000000014AF8BB90
extern char g_000000014AF8BBA0[];   // 0x000000014AF8BBA0
extern void* g_000000014AF8BBB0;   // 0x000000014AF8BBB0
extern void* g_000000014AF8BBB8;   // 0x000000014AF8BBB8
extern char g_000000014AF8BBC0[];   // 0x000000014AF8BBC0
extern char g_000000014AF8BBD0[];   // 0x000000014AF8BBD0
extern void* g_000000014AF8BBE0;   // 0x000000014AF8BBE0
extern void* g_000000014AF8BBE8;   // 0x000000014AF8BBE8
extern char g_000000014AF8BBF0[];   // 0x000000014AF8BBF0
extern char g_000000014AF8BC00[];   // 0x000000014AF8BC00
extern void* g_000000014AF8BC10;   // 0x000000014AF8BC10
extern void* g_000000014AF8BC18;   // 0x000000014AF8BC18
extern char g_000000014AF8BC20[];   // 0x000000014AF8BC20
extern char g_000000014AF8BC30[];   // 0x000000014AF8BC30
extern void* g_000000014AF8BC40;   // 0x000000014AF8BC40
extern void* g_000000014AF8BC48;   // 0x000000014AF8BC48
extern char g_000000014AF8BC50[];   // 0x000000014AF8BC50
extern char g_000000014AF8BC60[];   // 0x000000014AF8BC60
extern void* g_000000014AF8BC70;   // 0x000000014AF8BC70
extern void* g_000000014AF8BC78;   // 0x000000014AF8BC78
extern char g_000000014AF8BC80[];   // 0x000000014AF8BC80
extern char g_000000014AF8BC90[];   // 0x000000014AF8BC90
extern void* g_000000014AF8BCA0;   // 0x000000014AF8BCA0
extern void* g_000000014AF8BCA8;   // 0x000000014AF8BCA8
extern char g_000000014AF8BCB0[];   // 0x000000014AF8BCB0
extern char g_000000014AF8BCC0[];   // 0x000000014AF8BCC0
extern void* g_000000014AF8BCD0;   // 0x000000014AF8BCD0
extern void* g_000000014AF8BCD8;   // 0x000000014AF8BCD8
extern char g_000000014AF8BCE0[];   // 0x000000014AF8BCE0
extern char g_000000014AF8BCF0[];   // 0x000000014AF8BCF0
extern void* g_000000014AF8BD00;   // 0x000000014AF8BD00
extern void* g_000000014AF8BD08;   // 0x000000014AF8BD08
extern char g_000000014AF8BD10[];   // 0x000000014AF8BD10
void* sub_0000000141A6E840(void*, void*);   // 0x0000000141A6E840
void* sub_0000000141A6E940(void*, void*);   // 0x0000000141A6E940
void* sub_0000000141A6E980(void*, void*);   // 0x0000000141A6E980
void* sub_0000000141AB66E0(void*, void*);   // 0x0000000141AB66E0
void* sub_0000000141AB6770(void*, void*);   // 0x0000000141AB6770
void* sub_0000000141AB6B70(void*, void*);   // 0x0000000141AB6B70
void* sub_0000000141F594D0(void*, void*);   // 0x0000000141F594D0
void* sub_0000000141F59510(void*, void*);   // 0x0000000141F59510
void sub_0000000142293560(void*, void*, void*, int, void*, void*);   // 0x0000000142293560
void sub_00000001422937C0(void*, void*, void*, int, void*, void*);   // 0x00000001422937C0
void sub_0000000142293A20(void*, void*, void*, int, void*, void*);   // 0x0000000142293A20
void sub_0000000142293C80(void*, void*, void*, int, void*, void*);   // 0x0000000142293C80
void sub_0000000142293D80(void*, void*, void*, int, void*, void*);   // 0x0000000142293D80
void sub_0000000142293E80(void*, void*, void*, int, void*, void*);   // 0x0000000142293E80
void sub_0000000142293F80(void*, void*, void*, int, void*, void*);   // 0x0000000142293F80
void sub_0000000142294080(void*, void*, void*, int, void*, void*);   // 0x0000000142294080
void sub_0000000142294180(void*, void*, void*, int, void*, void*);   // 0x0000000142294180
void* sub_000000014229A350(void*, void*);   // 0x000000014229A350
void* sub_000000014229A390(void*, void*);   // 0x000000014229A390
void* sub_000000014229A3D0(void*, void*);   // 0x000000014229A3D0
void* sub_000000014229A410(void*, void*);   // 0x000000014229A410
void* sub_000000014229A450(void*, void*);   // 0x000000014229A450

// 0x00000001402E2060
void* sub_00000001402E2060()
{
    sub_0000000141A6E840(g_000000014AF8BB70, (void*)"axisSide");
    g_000000014AF8BB80 = g_000000014AF84CE0;
    g_000000014AF8BB88 = (void*)sub_0000000142293560;
    sub_000000014229A350(g_000000014AF8BB90, (void*)"Returns the scene's side axis.\nUse this function to make axis-independent effects.");
    sub_0000000141A6E980(g_000000014AF8BBA0, (void*)"axisVertical");
    g_000000014AF8BBB0 = g_000000014AF84CE0;
    g_000000014AF8BBB8 = (void*)sub_00000001422937C0;
    sub_0000000141AB6B70(g_000000014AF8BBC0, (void*)"Returns the scene's vertical axis.\nUse this function to make axis-independent effects.");
    sub_0000000141AB6770(g_000000014AF8BBD0, (void*)"axisDepth");
    g_000000014AF8BBE0 = g_000000014AF84CE0;
    g_000000014AF8BBE8 = (void*)sub_0000000142293A20;
    sub_000000014229A390(g_000000014AF8BBF0, (void*)"Returns the scene's depth axis.\nUse this function to make axis-independent effects.");
    sub_0000000141A6E840(g_000000014AF8BC00, (void*)"axisLeft");
    g_000000014AF8BC10 = g_000000014AF84CE0;
    g_000000014AF8BC18 = (void*)sub_0000000142293C80;
    sub_0000000141F594D0(g_000000014AF8BC20, (void*)"Returns the scene's left direction axis.\nUse this function to make axis-independent effects.");
    sub_0000000141AB6770(g_000000014AF8BC30, (void*)"axisRight");
    g_000000014AF8BC40 = g_000000014AF84CE0;
    g_000000014AF8BC48 = (void*)sub_0000000142293D80;
    sub_0000000141F59510(g_000000014AF8BC50, (void*)"Returns the scene's right direction axis.\nUse this function to make axis-independent effects.");
    sub_0000000141A6E840(g_000000014AF8BC60, (void*)"axisDown");
    g_000000014AF8BC70 = g_000000014AF84CE0;
    g_000000014AF8BC78 = (void*)sub_0000000142293E80;
    sub_0000000141F594D0(g_000000014AF8BC80, (void*)"Returns the scene's down direction axis.\nUse this function to make axis-independent effects.");
    sub_0000000141AB66E0(g_000000014AF8BC90, (void*)"axisUp");
    g_000000014AF8BCA0 = g_000000014AF84CE0;
    g_000000014AF8BCA8 = (void*)sub_0000000142293F80;
    sub_000000014229A410(g_000000014AF8BCB0, (void*)"Returns the scene's up direction axis.\nUse this function to make axis-independent effects.");
    sub_0000000141A6E980(g_000000014AF8BCC0, (void*)"axisBackward");
    g_000000014AF8BCD0 = g_000000014AF84CE0;
    g_000000014AF8BCD8 = (void*)sub_0000000142294080;
    sub_000000014229A450(g_000000014AF8BCE0, (void*)"Returns the scene's backward direction axis.\nUse this function to make axis-independent effects.");
    sub_0000000141A6E940(g_000000014AF8BCF0, (void*)"axisForward");
    g_000000014AF8BD00 = g_000000014AF84CE0;
    g_000000014AF8BD08 = (void*)sub_0000000142294180;
    return sub_000000014229A3D0(g_000000014AF8BD10, (void*)"Returns the scene's forward axis.\nUse this function to make axis-independent effects.");
}
